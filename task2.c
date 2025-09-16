#include <stdio.h>
int main() {
    int num1, num2, result;
    char symbol;
    printf("enter 2 numbers to perform an operation: ");
    printf("\nEnter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    printf("Enter symbol +, -,*, /: ");
    scanf(" %c", &symbol);

    switch (symbol)
    {
    case '+':
        result = num1 + num2;
        printf("\nThe sum of num1 and num 2 is %d", result);
        break;
        case '-':
        result = num1 - num2;
        printf("\nThe subtraction of num1 and num 2 is %d", result);
        break; 
        case '*':
        result = num1 * num2;
        printf("\nThe multiplictaion of num1 and num 2 is %d", result);
        break;
        case '/':
        result = num1 / num2;
        printf("\nThe division of num1 and num 2 is %d", result);
        break;
    default:
    printf("\nPlease enter a valid symbol");
        break;
    }
}