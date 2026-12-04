#include <stdio.h>
int main (){
    float number1, number2, total;
    int choice;

    scanf("%d %f %f",&choice,&number1,&number2,&total);

    switch(choice){

        case 1:
        total = number1+number2;
        printf("Result: %.2f",total);
        break;

        case 2:
        total = number1-number2;
        printf("Result: %.2f",total);
        break;

        case 3:
        total = number1*number2;
        printf("Result: %.2f",total);
        break;

        case 4:
        total = number1/number2;
        printf("Result: %.2f",total);
        break;
        
        default:
        printf("Enter a valid no");
        break;
    }
    return 0;
}