#include <stdio.h>
int countnumberofdigits(int n){
   if(n>0 && n<10){
      return 1;
   }
   return 1+countnumberofdigits(n/10);
}
int main (){
    printf("%d", countnumberofdigits(12345));
} 