#include <stdio.h>
int main () {
    char mysentence[1000];
    printf("Enter your name:");
    // scanf("%s",&mysentence);
    // scanf("%6[^\n]", mysentence);
    scanf("%7[^\n]", mysentence);
    printf("My name is %s: ",mysentence);
    return 0;
}
//name not full, why glitching code 