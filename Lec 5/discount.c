#include <stdio.h>
int main (){
    char a[100];
    printf("Enter Product Name:");
    scanf("%s", &a);

    int b;
    printf("Enter Original Price:");
    scanf("%d",&b);

    int c;
    printf("Enter Discount Percentage:");
    scanf("%d",&c);

    int d = b - c*100/b ;
    printf("Final Price is %d", d);
    return 0;
    
}