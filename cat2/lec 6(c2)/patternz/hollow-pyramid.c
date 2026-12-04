#include <stdio.h>
int main (){
    int i,j,k;
    for(i=1;i<=5;i++){
        for(j=1;j<=5-i;j++){
            printf(" ");  //use space instead of - to get the desired output
        }
        for(k=1;k<=i;k++)
        {
            if(k==1 || k==i || i==5){
                printf("* ");
            }
            else{
                printf("  ");
            }

            













}