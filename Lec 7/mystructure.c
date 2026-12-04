#include <stdio.h>
struct student{  //fill names
    int studentrollno;
    char studentname[100];
};
struct employee{

};
int main (){
    struct student s1;
    printf("Enter Student Name:");
    fgets(s1.studentname,sizeof(s1.studentname),stdin);
    printf("Enter your roll number");
    scanf("%d",&s1.studentrollno);
    printf("The name of the student is %s and his roll no is %d",s1.studentname,s1.studentrollno);
    
} //do with employee id name and salaryy // if want to run both together use loop whilw (getchar()!= '\n');

// to call a struc first use struct then particular area