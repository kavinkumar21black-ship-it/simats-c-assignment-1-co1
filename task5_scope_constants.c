#include <stdio.h>

#define SERVICE_PCT 5.0

int g_campus_code = 401;

void show_zone(void) {
    printf("Campus Zone Code (Global Access): %d\n", g_campus_code);
}

int main(void) {
    const double FIXED_METER_FEE = 20.00;
    int consumer_id = 1005;
    char tariff_grade = 'A';
    double units = 100.0;
    double rate = 6.00, subtotal = 0.0, final_amt = 0.0;

    units = 150.0;
    subtotal = units * rate;
    final_amt = subtotal + (subtotal * SERVICE_PCT / 100.0) + FIXED_METER_FEE;

    show_zone();
    printf("Consumer ID: %d | Grade: %c | Updated Units: %.2f\n",
           consumer_id, tariff_grade, units);
    printf("Subtotal: Rs. %.2f | Meter Fee: Rs. %.2f | Final Amount: Rs. %.2f\n",
           subtotal, FIXED_METER_FEE, final_amt);
    return 0;
}
