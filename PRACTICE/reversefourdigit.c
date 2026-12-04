#include <stdio.h>

int main() {
    int x,y = 0;
    
    printf("Enter a four-digit number: ");
    scanf("%d", &x);
    
    while (x != 0) {
        y = y * 10 + x % 10;
        x /= 10;
    }
    
    printf("Reversed number: %d\n", y);
    
    return 0;
}

\\extract last digit using mod operation, multiply the reversed number by 10 and add the last digit to it, then remove the last digit from the original number by dividing it by 10. Repeat this process until the original number becomes 0.
\\VERY IMPORTANT: This code assumes that the user will input a valid four-digit number. It does not handle cases where the input is not a four-digit number or if the input is negative.