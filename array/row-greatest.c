#include <stdio.h>
int main (){
    int n,i,j,max;
    scanf("%d",&n);
    int twoD[n][n],trans[n][n],temp;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&twoD[i][j]);
        }
        printf("\n");
    }
    printf("\n================\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
   printf("\n================\n");
    for(int i=0;i<n;i++){
        max=twoD[i][0];
        for(int j=0;j<n;j++){
            if(twoD[i][j]>max){
                max=twoD[i][j];
            }
        }
        printf("Greatest element in row %d is %d\n",i+1,max);
    }
}
    