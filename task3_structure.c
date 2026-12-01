/* 1. DOCUMENTATION SECTION: Program task3_structure.c - 6 sections in utility billing */
#include <stdio.h>

#define SYSTEM_VERSION 1

int total_bills_generated = 0;
void print_banner(void);

int main(void) {
    double units = 0.0, rate = 0.0, subtotal = 0.0;

    print_banner();
    printf("Enter units consumed and rate per unit: ");
    if (scanf("%lf %lf", &units, &rate) != 2) {
        return 1;
    }

    subtotal = units * rate;
    total_bills_generated = 1;

    printf("Units Consumed: %.2f\n", units);
    printf("Rate Per Unit: Rs. %.2f\n", rate);
    printf("Base Subtotal: Rs. %.2f\n", subtotal);
    printf("Bills Processed: %d\n", total_bills_generated);

    return 0;
}

void print_banner(void) {
    printf("=== SMART CAMPUS UTILITY BILLING SYSTEM (v%d) ===\n", SYSTEM_VERSION);
}
