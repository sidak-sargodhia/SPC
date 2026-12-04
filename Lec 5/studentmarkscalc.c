#include <stdio.h>
 void main () {
    int a,b,c;
    printf("Enter First Grade:");
    scanf("%d",&a); 
    printf("Enter Second Grade:");
    scanf("%d",&b); 
    printf("Enter Third Grade:");
    scanf("%d",&c); 
    int d = a + b + c;
    printf("The Total Marks are %d\n",d);

    int e = d/3;
    printf("The average Marks are %d",e);
    
}