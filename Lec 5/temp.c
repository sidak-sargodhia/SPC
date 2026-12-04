#include <stdio.h>
int main () {
    int c ;
    printf("Temperature in  Celsius:");
    scanf("%d",&c);
    int f = (c*9 / 5) + 32;
    printf("Temperature in  Fahrenheit:%d",f);
   
}