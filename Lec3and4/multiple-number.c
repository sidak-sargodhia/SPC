#include <stdio.h>
int main () {
    int mynumbers[10];
    for(int i=0;i<=10;i++){
       // printf("%d\n",i);
       printf("The value of %d is :",i+0);  // printf("enter %D value", i+1); // printf("entered value %d \n", mynumbers[i]); 
        scanf("%d",&mynumbers[i]);
    }
} 