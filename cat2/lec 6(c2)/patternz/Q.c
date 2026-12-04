#include <stdio.h>
int main (){
    int i,j;
    for(i=1;i<=6;i++){
        for(j=1;j<=6;j++){
            //printf("(%d,%d) ",i,j); for knowing places
            if((i==1) && j<6 || (i==5) && j<6 || (j==1) && (i<6) || (j==5) && (i<6) ||
            (i==3) && (j==4) || (i==5 && j==6)){
                printf("* ");
            }
            else{
                printf("  ");
            }
        }
        printf("\n");
    }
    
}