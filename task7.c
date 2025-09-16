#include <stdio.h>

int main() {
    int units;
    int bill = 0;

    printf("Enter the number of units consumed: ");
    scanf("%d", &units);

    if (units < 0) {
        printf("Invalid input! Units cannot be negative.\n");
    } else {
    if (units <= 100) {
        bill = units * 10;
        printf("Total electricity bill: PKR %d\n", bill);
    } else if (units <= 300) {
        bill = units * 15;
        printf("Total electricity bill: PKR %d\n", bill);
    } else if (units <= 500) {
        bill = units * 20;
        printf("Total electricity bill: PKR %d\n", bill);
    } else {
        bill = units * 25;
        printf("Total electricity bill: PKR %d\n", bill);
    }

    return 0;
}

}
