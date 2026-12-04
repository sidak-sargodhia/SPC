#include <stdio.h>
int main (){
    float units,bill;
    scanf("%f",&units);

    if(units<=100){
       printf("Electricity Bill: %.2f",units*5);
    }
    else if(units>=101 && units<=200{
         printf("Electricity Bill: %.2f",units*7);
    }
    else if(units>200){
        printf("Electricity Bill: %.2f",units*10);
    }
    return 0;
}