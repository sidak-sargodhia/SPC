#include <stdio.h>
int main (){
    int a[10], max=0, min,n,newElement,position,i,j; 
    scanf("%d", &n);
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    printf("\n==============\n");
    scanf("%d %d",&newElement,&position);
    printf("\n==============\n");
    for(j=n;j>=position;j--){
        a[j]=a[j-1];
    }
    a[position]=newElement;
    printf("\n==============\n");
    for(i=0;i<=n;i++){
        printf("%d ",a[i]);
    }
}