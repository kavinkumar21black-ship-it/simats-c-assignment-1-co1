#include <stdio.h>

int main(void) {
    unsigned int whole_units = 250U;
    double rate_per_unit = 6.75;

    printf("--- sizeof Inspection ---\n");
    printf("sizeof(char)         = %zu byte(s)\n", sizeof(char));
    printf("sizeof(int)          = %zu byte(s)\n", sizeof(int));
    printf("sizeof(unsigned int) = %zu byte(s)\n", sizeof(unsigned int));
    printf("sizeof(float)        = %zu byte(s)\n", sizeof(float));
    printf("sizeof(double)       = %zu byte(s)\n", sizeof(double));

    double exact_bill = whole_units * rate_per_unit + 0.89;
    int truncated_rupees = (int)exact_bill;
    double lost_paise = exact_bill - (double)truncated_rupees;

    printf("\n--- Type Conversion & Data Loss Demonstration ---\n");
    printf("Implicit Promotion Result (double) : Rs. %.2f\n", exact_bill);
    printf("Explicit Cast to int ((int) bill)  : Rs. %d\n", truncated_rupees);
    printf("Fractional Data Lost by Truncation: Rs. %.2f\n", lost_paise);
    return 0;
}
