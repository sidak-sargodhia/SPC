#include <stdio.h>
int main() {
    int tnumber, ttimes;
    scanf("%d %d", &tnumber, &ttimes);
    for(int i=1; i<=ttimes; i++){
        printf("%d\n", tnumber*i);
    }
    //2 4 6 8 10 using for loop