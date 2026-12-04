#include <stdio.h>

int main() {
    int a[10], n, position, i;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("\n==============\n");
    scanf("%d", &position);
    printf("\n==============\n");

    
    for (int j = position; j < n - 1; j++) {
        a[j] = a[j + 1];
    }

    n--;

    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}
