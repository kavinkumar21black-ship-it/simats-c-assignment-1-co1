#include <stdio.h>

#define SERVICE_CHARGE_PCT 5.0
#define CONCESSION_PCT 10.0
#define WARNING_LIMIT 3000.00

int main(void) {
    char facility_id[20] = "";
    int dept_eligible = 0;
    double units = 0.0, rate = 0.0;
    double subtotal = 0.0, concession = 0.0, discounted_sub = 0.0;
    double service_charge = 0.0, final_bill = 0.0;

    printf("Enter Facility ID, Units, Rate, and Concession Flag (1=Yes, 0=No): ");
    if (scanf("%19s %lf %lf %d", facility_id, &units, &rate, &dept_eligible) != 4) {
        printf("ERROR: Invalid input format.\n");
        return 1;
    }

    if ((units < 0.0) || (rate < 0.0) || (dept_eligible != 0 && dept_eligible != 1)) {
        printf("VALIDATION ERROR: Units/Rate must be >= 0 and Flag must be 0 or 1.\n");
        return 1;
    }

    subtotal = units * rate;
    if ((dept_eligible == 1) && (subtotal > 0.0)) {
        concession = subtotal * (CONCESSION_PCT / 100.0);
    }
    discounted_sub = subtotal - concession;
    service_charge = discounted_sub * (SERVICE_CHARGE_PCT / 100.0);
    final_bill = discounted_sub + service_charge;

    printf("\n================================================\n");
    printf("        SMART CAMPUS UTILITY BILL (REVISED v2.0)\n");
    printf("================================================\n");
    printf("Facility ID             : %s\n", facility_id);
    printf("Concession Eligibility  : %s\n",
           (dept_eligible == 1) ? "ELIGIBLE (10%)" : "INELIGIBLE (0%)");
    printf("Base Subtotal           : Rs. %.2f\n", subtotal);
    printf("Less Concession (%.1f%%) : Rs. %.2f\n", CONCESSION_PCT, concession);
    printf("Discounted Subtotal     : Rs. %.2f\n", discounted_sub);
    printf("Service Charge (%.1f%%)  : +Rs. %.2f\n", SERVICE_CHARGE_PCT, service_charge);
    printf("FINAL PAYABLE BILL      : Rs. %.2f\n", final_bill);
    if (final_bill > WARNING_LIMIT) {
        printf("STATUS ALERT: [WARNING] Bill exceeds limit of Rs. %.2f!\n", WARNING_LIMIT);
    } else {
        printf("STATUS ALERT: [OK] Within configurable limit (Rs. %.2f).\n", WARNING_LIMIT);
    }
    printf("================================================\n");
    return 0;
}
