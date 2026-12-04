#include <stdio.h>
int main () {
    int a=10;
    float b=12.5;
    char c[] = "Hello World";
    printf("%d",a);
    printf("%f",b);
    printf("%s",c);

    char name[] = "Rajesh";
    int age = 25;
    float marks = 85.5;
    printf("Name = %s\nAge = %d\nMarks = %.2f",
           name, age, marks);
    return 0;
}