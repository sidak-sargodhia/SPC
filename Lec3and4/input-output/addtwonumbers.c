#include <stdio.h>
int main () {
    int firstno;
    int secondno;
    printf("Enter first number: ");
    scanf("%d", &firstno);
    printf("Enter second number: ");
    scanf("%d", &secondno);
    int sum = firstno+secondno;
    printf("The summation of the two numbers is: %d", sum);
    return 0;
}