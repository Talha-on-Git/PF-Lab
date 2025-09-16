#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter the student's marks (out of 100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered. Please enter marks between 0 and 100.\n");
    } else {
    if (marks >= 85 && marks <= 100)
        grade = 'A';
    else if (marks >= 70 && marks <= 84)
        grade = 'B';
    else if (marks >= 55 && marks <= 69)
        grade = 'C';
    else if (marks >= 40 && marks <= 54)
        grade = 'D';
    else
        grade = 'F';

    printf("\nThe grade is: %c", grade);

    return 0;
}
}



