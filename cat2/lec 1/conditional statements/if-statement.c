#include <stdio.h>
int main () {
    int authenticated = 1;
    if(authenticated !=1) {
        printf("Unauthorised Access");
    }
}

#include <stdio.h>
int main () {
        int marks ;
        scanf("%d",&marks);
        if (marks >= 40){
            printf("Pass");
        }
        else {
            printf("Fail");
        }
}