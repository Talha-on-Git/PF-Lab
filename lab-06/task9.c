#include <stdio.h>

int main() {
    int num, temp, countDigits = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    temp = num;

    do {
        countDigits++;
        temp /= 10;
    } while (temp > 0);

    int divisor = 1;
    for (int i = 1; i < countDigits; i++)
        divisor *= 10;

    int position = 1;
    do {
        int digit = num / divisor;    
        printf("Digit %d: %d\n", position, digit);
        num %= divisor;  
        divisor /= 10; 
        position++;
    } while (divisor > 0);

    return 0;
}

