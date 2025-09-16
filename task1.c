#include <stdio.h>
int main(){
    int num;
    printf("Enter number to check if it's positive, negative or zero: ");
    scanf("%d", &num);

    if (num > 0)
    {
       printf("The entered number %d is positive", num);
    } else if (num < 0)
    {
        printf("The entered number %d is negative", num);
    } else {
        printf("The entered number %d is zero", num);
    }
     return 0;
    
}