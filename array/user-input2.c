#include <stdio.h>
int main (){
    int a[10], max=0; //do with min also  
    for(int i=0;i<3;i++){
        scanf("%d",&a[i]);
    }
    for(int j=0;j<3;j++){
        printf("%d ",a[j]);
      
        if(max<a[j]){
            max=a[j];
        }
    }
    printf("\n%d",max;
}