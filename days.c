#include <stdio.h>
int main() {
    int days;
    printf("Enter number of days: ");
    scanf("%d", &days);
    
    int years = days / 365;
    int remaining_days_after_years = days % 365;
    //int remaining_days_after_months = remaining_days_after_years / 7;
    //int months = remaining_days_after_months / 30;
    int weeks = remaining_days_after_years / 7;
    int remaining_days = remaining_days_after_years % 7;
    
    printf("%d days is equivalent to %d years, %d months, %d weeks, and %d days.\n", days, years, months, weeks, remaining_days);
    
    return 0;
}