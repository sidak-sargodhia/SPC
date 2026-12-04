#include <stdio.h>
int changevalue(int *a, int*b){
    *a=456;//if no asterik then 23 aata with asterik it becomes pointer which cancels out global or whatever value 
    *b=89;
}
int main (){
    int a = 23;
    int b = 77;
    printf("%d\n%d\n",a,b);
    changevalue(&a,&b);
    printf("%d\n%d\n",a,b);

}
