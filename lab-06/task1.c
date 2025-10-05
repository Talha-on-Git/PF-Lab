#include<stdio.h>
int main(){
    int num;
    long long factorial=1;
    printf("Enter a number to find factorial: ");
    scanf("%d", &num);

    if (num<=0 || num == 1)
    {
       printf("\nEnter a number greater than 1");
    } else
    {
        for (int i = num; i > 0; i--)
        {
            factorial *= i;
            
        }
        printf("\n Factorial of %d is: %lld", num, factorial);
    }
    
    
}