#include <stdio.h>

int main() {
    int n;

    // Read the total number of bus stops
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int current_occupancy = 0;
    int peak_occupancy = 0;

    for (int i = 0; i < n; i++) {
        int off, on;
        scanf("%d %d", &off, &on);

        // Update current occupancy after passengers get off and on
        current_occupancy = current_occupancy - off + on;

        // Check if the current occupancy sets a new peak
        if (current_occupancy > peak_occupancy) {
            peak_occupancy = current_occupancy;
        }
    }

    // Print the peak occupancy and the final occupancy
    printf("%d %d\n", peak_occupancy, current_occupancy);

    return 0;
}
