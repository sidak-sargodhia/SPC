#include <stdio.h>
int main (){
    char mysentence[1000];
    printf("Enter your name:");
    scanf("%s",&mysentence);

    int age;
    printf("Enter your age:");
    scanf("%d",&age);

    int rollno;
    printf("Enter your roll number:");
    scanf("%d",&rollno);
    
    char course[1000];
    printf("Enter your course:");
    scanf("%s",&course);
    
    printf(" Name:%s\n Age:%d\n Roll No:%d\n Course: %s\n", mysentence,age,rollno,course);
}