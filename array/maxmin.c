#include <stdio.h>
int main (){
    int a[10], max=0, min=0; //do with min also  
    int n;
    scanf("%d", &n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int j=0;j<n;j++){
        printf("%d ",a[j]);
      
        if(max<a[j]){
            max=a[j];
        }
        if(min>a[j]){
            min=a[j];
        }
    }
    printf("\n%d %d",max, min);
}