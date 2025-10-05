#include <stdio.h>
#include <math.h>
int main()
{
    int num, 
    // digit1 = 0, 
    // digit2 = 0, 
    // digit3 = 0, 
    temp,
    remainder, 
    digits = 0;
    double armstrong = 0;

    printf("Enter a number to check if its an Armstrong's number: ");
    scanf("%d", &num);
    temp = num;

    while (temp > 0)
    { 
        temp /= 10;
        digits++;
    }
temp = num;
    while (temp>0)
    {
        remainder = temp % 10;
        armstrong += pow(remainder, digits);
        temp /= 10;
    }
    

    if (armstrong == num)
    {
        printf("\n%d is an Armstrong's number", num);
    }
    else
    {
        printf("\n%d is not an Armstrong's number", num);
    }
    return 0;
}