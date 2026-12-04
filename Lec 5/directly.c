#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
int main () {
char myword[]="Welcome Home";
char destinationword[strlen(myword)];
printf("The length of the string is: %d\n",strlen(myword));
strcpy(destinationword,myword);
printf("%s\n",destinationword);
(strcmp(myword,destinationword)==0)?printf("equal\n"):printf("not equal\n");
printf("%.0f\n", pow(6,3));
printf("%f\n",sqrt(5));
printf("%f\n",ceil(7.2));
printf("%f\n",floor(7.2));
printf("%d\n",abs(-5));
(isalpha('a'))?printf("is alphabet\n"):printf("not alphabet\n");
(isalpha('1'))?printf("is alphabet\n"):printf("not alphabet\n");
printf("%d\n",toupper('a'));
printf("%d\n",tolower('A'));
time_t myttime;
time(&myttime);
printf("%s",ctime(&myttime));
}
