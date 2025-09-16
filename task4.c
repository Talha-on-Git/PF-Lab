#include <stdio.h>

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num <= 0)
    {
        printf("please enter a valid number!");
    } else {
    if (num % 2 == 0) {
        printf("\n%d is an even number.", num);
    } else {
        printf("\n%d is an odd number.", num);
    }

    return 0;
}
}