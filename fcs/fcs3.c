#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
int main(){
    int pid = fork();
   if (pid<0){
    printf("Process creation failed\n");
   }
else if(pid == 0){
    printf("Child Process\n");
    printf("Child PID:%d\n",getpid());
    printf("parent of child process is:%d\n",getppid());
}
else{
    printf("Parent Process\n");
    printf("Parent PID:%d\n",getpid());
    printf("inside parent block: Child PID:%d\n",pid);
    printf("parent of parent process is:%d\n",getppid());

}
return 0;
}