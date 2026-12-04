#include <stdio.h>
int main (){
    int a = 10;
    int b = 20;
    int c = 30;
    int d = 40;
    int mayarray[10];
    mayarray[0] = 'a';  //for s values put '' around variables as shown // do without '' too
    mayarray[1] = 'b';
    mayarray[2] = 'c';// cant use char for return instead usr void
    mayarray[3] = 'd';
    printf("%d\n", mayarray[3]);
    printf("%d\n", &a);
    printf("%d\n", &b);
    printf("%d\n", &c);
    int *e= &a; //pointer variable e // prim n non prim data type
    printf("%d",*e);
     a = 67;
    return 0;


}