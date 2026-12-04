#include <stdio.h>
#include <string.h>
int main () {
char myword[]="Welcome Home";
char destinationword[strlen(myword)];
printf("The length of the string is: %d\n",strlen(myword));
strcpy(destinationword,myword);
printf("%s\n",destinationword);
(strcmp(myword,destinationword)==0)?printf("equal\n"):printf("not equal\n");
}