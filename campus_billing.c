#include <stdio.h>

#define SERVICE_CHARGE_PCT 5.0
#define HIGH_BILL_THRESHOLD 2000.0

int main(void) {
    char facility_id[20] = "";
    double units_consumed = 0.0;
    double rate_per_unit = 0.0;
    double subtotal = 0.0;
    double service_charge = 0.0;
    double final_bill = 0.0;

    printf("Enter Facility ID, Units Consumed, and Rate per Unit: ");
    if (scanf("%19s %lf %lf", facility_id, &units_consumed, &rate_per_unit) != 3) {
        printf("ERROR: Invalid input format detected.\n");
        return 1;
    }

    if ((units_consumed < 0.0) || (rate_per_unit < 0.0)) {
        printf("VALIDATION ERROR: Units (%.2f) and Rate (%.2f) must be non-negative.\n",
               units_consumed, rate_per_unit);
        return 1;
    }

    subtotal = units_consumed * rate_per_unit;
    service_charge = subtotal * (SERVICE_CHARGE_PCT / 100.0);
    final_bill = subtotal + service_charge;

    printf("\n================================================\n");
    printf("         SMART CAMPUS UTILITY BILL STATEMENT\n");
    printf("================================================\n");
    printf("Facility Identifier   : %s\n", facility_id);
    printf("Units Consumed        : %.2f units\n", units_consumed);
    printf("Applicable Tariff Rate: Rs. %.2f / unit\n", rate_per_unit);
    printf("------------------------------------------------\n");
    printf("Base Subtotal         : Rs. %.2f\n", subtotal);
    printf("Service Charge (%.1f%%): Rs. %.2f\n", SERVICE_CHARGE_PCT, service_charge);
    printf("------------------------------------------------\n");
    printf("FINAL PAYABLE BILL    : Rs. %.2f\n", final_bill);
    printf("Bill Category         : %s\n",
           (final_bill > HIGH_BILL_THRESHOLD) ? "HIGH" : "STANDARD");
    printf("================================================\n");
    return 0;
}
