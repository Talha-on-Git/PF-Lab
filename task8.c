#include <stdio.h>
#include <math.h>

int main() {
    int num1, num2, result;
    char operator;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("Enter an operatorerator (+, -, *, /, %, ^): ");
    scanf(" %c", &operator);

    switch (operator) {
        case '+':
        result = num1 + num2;
            printf("Result: %d\n", result);
            break;

        case '-':
        result = num1 - num2;
            printf("Result: %d\n", result);
            break;

        case '*':
        result = num1 * num2;
            printf("Result: %d\n", result);
            break;

        case '/':
            if (num2 == 0) {
                printf("Error: Division by zero is not allowed!\n");
            } else {
                result = num1 / num2;
                printf("Result: %d\n", result);
            }
            break;

        case '%':
            if (num2 == 0) {
                printf("Error: Modulus by zero is not allowed!\n");
            } else {
                result = num1 % num2;
                printf("Result: %d\n", result);
            }
            break;

        case '^':
            printf("Result: %d\n", pow(num1, num2));
            break;

        default:
            printf("Error: Invalid operator!\n");
    }

    return 0;
}