#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
int main(){
    int pid = fork();
    for(int i=0;i<100;i++){ 
        printf("Child process: ");
    }

return 0;
}