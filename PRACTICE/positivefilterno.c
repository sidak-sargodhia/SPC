#include <stdio.h>

int main() {
    int n;
    
    // Read the total number of sensor readings
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int count = 0;
    long long sum = 0; // Using long long to prevent overflow on large sums
    int max = 0;

    for (int i = 0; i < n; i++) {
        int reading;
        scanf("%d", &reading);

        // Ignore zero and negative readings
        if (reading <= 0) {
            continue;
        }

        // Update count, sum, and maximum for valid positive readings
        count++;
        sum += reading;

        if (count == 1 || reading > max) {
            max = reading;
        }
    }

    // Output the result based on whether any positive numbers were found
    if (count == 0) {
        printf("NONE\n");
    } else {
        printf("%d %lld %d\n", count, sum, max);
    }

    return 0;
}
