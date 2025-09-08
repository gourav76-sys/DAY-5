#include <stdio.h>

int main() {
    int units;
    float totalBill = 0.0;

    printf("Enter the number of units consumed: ");
    scanf("%d", &units);
    
    switch (units / 100) {
        case 0:
            totalBill = units * 5.0;
            break;
        case 1: 
            totalBill = (100 * 5.0) + ((units - 100) * 7.0);
            break;
        default:
            totalBill = (100 * 5.0) + (100 * 7.0) + ((units - 200) * 10.0);
            break;
        
    }

    printf("Total electricity bill: $%.2f\n", totalBill);

    return 0;
}