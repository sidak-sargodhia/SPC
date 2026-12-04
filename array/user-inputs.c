#include <stdio.h>
int main (){
    int a[10], sum=0;
    for(int i=0;i<3;i++){
        scanf("%d",&a[i]);
    }
    for(int j=0;j<3;j++){
        printf("%d ",a[j]);
        sum= sum+a[j];
    }
    printf("\n%d",sum);
}