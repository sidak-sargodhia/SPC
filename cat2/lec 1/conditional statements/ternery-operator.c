#include <stdio.h>
int main () {
    int age = 35;
    (age>=18)?printf("Eligible"):printf("Not Eligible");


#include <stdio.h>
#include <string.h>
   int main () {
   int agee = 15;
   char canvote[]="Eligible";
   char cannotvote[]="Not Eligible";
   char result[25];
   strcpy(result,((agee>=18)?canvote:cannotvote));
   printf("%s",result);
    return 0;
    }