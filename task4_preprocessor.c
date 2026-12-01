#include <stdio.h>
#include "billing.h"
#include "billing.h"

int main(void) {
    double units = 200.0;
    double subtotal = units * DEFAULT_RATE;
    double service_fee = subtotal * (SERVICE_PERCENT / 100.0);
    double final_bill = subtotal + service_fee;

#if AUDIT_TRACE == 1
    printf("[AUDIT TRACE] Macro DEFAULT_RATE=%.2f, SERVICE_PERCENT=%.1f%%\n",
           DEFAULT_RATE, SERVICE_PERCENT);
#endif

    printf("Units: %.2f | Subtotal: Rs. %.2f | Service Fee: Rs. %.2f | Total: Rs. %.2f\n",
           units, subtotal, service_fee, final_bill);
    return 0;
}
