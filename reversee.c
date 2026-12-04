#include <stdio.h>
int main (){
    int a,b,c,d,e;
    scanf("%d",&a);
    int a = 1234;
    int b = 1234%10;
    int c = (a/10)%10;
    int d = (a/100)%10;
    int e = (a/1000)%10;
    printf("%d%d%d%d",b,c,d,e);
}

orr

    int a;
    scanf("%d",&a);
    int b = a%10*1000+(a/10)%10*100+(a/100)%10*10+(a/1000)%10;
    
    printf("%d",b);
}