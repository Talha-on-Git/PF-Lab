#include <stdio.h>

int main() {
    int num, index = 1, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num > 0) {
        digit = num % 10;      

        if (index % 2 != 0) {
            sum += digit;
           printf("Digit at odd position(%d): %d\n", index, digit);
        }
        num /= 10;       
        index++;    
    }

    printf("sum of digits in odd positions = %d", sum);

    return 0;
}