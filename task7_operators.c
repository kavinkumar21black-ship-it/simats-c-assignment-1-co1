#include <stdio.h>

#define SERVICE_PCT 5.0
#define HIGH_USAGE_THRESHOLD 500.0

int main(void) {
    int id = 102, total_readings = 550, batch_size = 30;
    double units = 550.0, rate = 6.0, rebate = 50.0;

    int is_valid = (id > 0) && (units >= 0.0) && (rate >= 0.0);
    double subtotal = units * rate;
    double service_charge = subtotal * (SERVICE_PCT / 100.0);
    double final_bill = (subtotal + service_charge) - rebate;
    int leftover_readings = total_readings % batch_size;
    int exceeds_threshold = (units > HIGH_USAGE_THRESHOLD);

    printf("Valid Record Status (&&)    : %d\n", is_valid);
    printf("Subtotal (*)                : Rs. %.2f\n", subtotal);
    printf("Service Charge (*, /)        : Rs. %.2f\n", service_charge);
    printf("Final Bill after Rebate (-) : Rs. %.2f\n", final_bill);
    printf("Exceeds 500 Units (>)       : %d\n", exceeds_threshold);
    printf("Leftover Batch Count (%%)    : %d\n", leftover_readings);
    return 0;
}
