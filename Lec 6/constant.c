#include <stdio.h>
int main (){
   const int a=10;   //cause constant so read only value i.e cant overwrite on it // if no const then result = 1020
    printf("%d",a);
         a=20;
    printf("%d",a);
}