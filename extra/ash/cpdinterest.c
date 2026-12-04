#include <stdio.h>
#include <math.h> // Required for pow() function

int main() {
    double principal, rate, time, amount, ci;
    
    printf("Enter Principal amount: ");
    scanf("%lf", &principal);
    
    printf("Enter Annual Interest Rate (in percentage): ");
    scanf("%lf", &rate);
    
    printf("Enter Time period (in years): ");
    scanf("%lf", &time);
    
    // Calculating compound interest
    amount = principal * pow((1 + rate / 100), time);
    ci = amount - principal;
    
    printf("Total Amount = %.2lf\n", amount);
    printf("Compound Interest = %.2lf\n", ci);
    
    return 0;
}