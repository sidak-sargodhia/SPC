#include <stdio.h>

int main() {
    long long p, r, t;

    // Read initial population, growth rate, and target population
    if (scanf("%lld %lld %lld", &p, &r, &t) != 3) {
        return 0;
    }

    int years = 0;

    // Simulate yearly growth until population reaches or exceeds target
    while (p < t) {
        long long increase = (p * r) / 100;
        
        // Safety check: stop if population stops growing to prevent an infinite loop
        if (increase == 0) {
            break;
        }

        p += increase;
        years++;
    }

    // Print total years and final population
    printf("%d %lld\n", years, p);

    return 0;
}
