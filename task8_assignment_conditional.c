#include <stdio.h>

#define HIGH_BILL_LIMIT 2000.0

int main(void) {
    int x = 10, y = 0;
    double bill = 2000.0;

    bill += 500.0;
    bill -= 100.0;
    bill *= 1.05;
    bill /= 2.0;

    y = ++x;
    printf("After y = ++x: x = %d, y = %d\n", x, y);
    y = x++;
    printf("After y = x++: x = %d, y = %d\n", x, y);
    x += 5;
    printf("After x += 5 : x = %d, y = %d\n", x, y);

    const char *status = (bill > HIGH_BILL_LIMIT) ? "HIGH" : "STANDARD";
    printf("Final Wing Bill: Rs. %.2f | Classification: %s\n", bill, status);
    return 0;
}
