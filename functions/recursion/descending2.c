#include <stdio.h>
int descendingorder(int n){
    if (n == 0) {
        return 0;
    }
    return n+descendingorder(n-1);
   //return 0;
}
int main (){
printf("%d",descendingorder(6));
}