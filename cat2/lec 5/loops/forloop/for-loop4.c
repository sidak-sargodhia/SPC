#include <stdio.h>
int main() {
    for (int i = 1, j = 0; i < 10, j < 10; i--, j++) {
        printf("%d %d\n", i, j);
    }
}