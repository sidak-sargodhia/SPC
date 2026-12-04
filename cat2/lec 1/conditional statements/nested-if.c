#include <stdio.h>
int main () {
    int age;
    scanf("%d",&age);
    if (age >= 18){
        printf("Eligible to vote");
    }
    else {
        printf("Not Eligible to vote");
    }
    return 0;
}



#include <stdio.h>
int main (){
    int age;
    char citizenship;
    scanf("%d,%c",&age,&citizenship);
    if(age>=18){
        if(citizenship == 'y' || citizenship == 'Y'){
        printf("Eligible to Vote");
        }else{
        printf("Not Eligible");
        }

    }else{
        printf("Not eligible");
    }

}