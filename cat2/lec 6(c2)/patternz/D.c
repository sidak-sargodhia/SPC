#include <stdio.h>
int main (){
    int i,j;
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            //printf("(%d,%d) ",i,j); for knowing places
            if(j==1 ||
            ((i==1 || i==5) && j<5) ||
            ((j==5 && i>1 && i<5))){
                printf("* ");
            }
            else {
                printf("  ");
            }
        }
        printf("\n");
    }
    
}