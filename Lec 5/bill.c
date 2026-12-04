#include <stdio.h>
int main (){
    char productname[1000];
    printf("Enter Product Name:");
    scanf("%s",&productname);

    int quantity;
    printf("Enter Quanity:");
    scanf("%d",&quantity);

    float price;
    printf("Enter Price:");
    scanf("%f",&price);

    int totalbill = quantity*price;
    printf("Total bill is %d",totalbill);
   

}