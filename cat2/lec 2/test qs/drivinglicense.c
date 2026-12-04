#include <stdio.h>
int main () {
    int age, permit;
    scanf("%d %d",&age,&permit);
    if (age < 18) {
        printf("Not Elgible");
    } else if (age >=18) {
        printf("Elgible");
    }
    return 0;
}