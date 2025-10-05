#include<stdio.h>
int main(){
    int num, digit, sum = 0;
    
    
    printf("Enter a 5 digit number: ");
    scanf("%d", &num);
    int temp =num;
    
    if(num < 10000 || num > 99999){
        printf("\n Enter a valid 5 digit number");
    } else{
        for (int i = 0; i < 5; i++)
        {
            digit = temp%10;
            sum += digit;
            temp /= 10;
        }
        printf("\nSum of digits %d is: %d",num, sum);

        if (sum % 2 ==0)
        {
            printf("\nsince %d is an even number, we will check for prime", sum);
            int i;
           for (i = 2; i <= num/2; i++)
           {
            if (num % i == 0)
            {
                printf("\n%d is not a prime number", num);
                break;
            }
           }
           if (i >num/2)
           {
            printf("\n%d is a prime number", num);
           }
           
           
           
        } else{
            printf("\nsince %d is an odd number, we will check for palindrome", sum);
            int before = num, reversed = 0, remainder;

        while (num != 0) {
            remainder = num % 10;
            reversed = remainder + reversed * 10;
            num /= 10;
        }

        if (before == reversed) {
            printf("\n%d is a palindrome number", before);
        } else {
            printf("\n%d is not a palindrome number", before);
        }
        }
        
        
        
    }
    
    return 0;
}
// printf("\nFirst digit: %d", num/10000);
// printf("\nSecond digit: %d", (num/1000)%10);
// printf("\nThird digit: %d", (num/100)%10);
// printf("\nFourth digit: %d", (num/10)%10);
// printf("\nFifth digit: %d", num%10);