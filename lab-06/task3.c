#include <stdio.h>

int main() {
    int n;
    char ch;

    printf("Enter the number of rows (odd number): ");
    scanf("%d", &n);

    printf("Enter the character you want to make the pattern of: ");
    scanf(" %c", &ch);

    if (n % 2 == 0) {
        printf("Please enter an odd number.\n");
        return 0;
    } else{
    for (int i = 1; i <= n; i++) {
        for (int j = i; j < n; j++) {
            printf(" ");
        }

        for (int k = 1; k <= ((2 * i) - 1); k++) {
            printf("%c", ch);
        }
        printf("\n");
    }

for (int i = n-1; i >=1; i--) {
        for (int j = n; j > i; j--) {
            printf(" ");
        }

        for (int k = 1; k <= ((2 * i) - 1); k++) {
            printf("%c", ch);
        }
        printf("\n");
}
printf("\n Same pattern using while loop:\n");
int i =1;
while (i <= n)
{
   int j = i;
   while (j<n){
       printf(" ");
       j++;
   }
   int k = 1;
   while (k <= ((2*i)-1)){
       printf("%c", ch);
       k++;
   }
   printf("\n");
   i++;
}
i = n-1;
while(i>=1){
    int j = n;
    while(j>i){
        printf(" ");
        j--;
    }
    int k = 1;
    while(k <= ((2*i)-1)){
        printf("%c", ch);
        k++;
    }
    i--;
    printf("\n");
}


}
return 0;
}