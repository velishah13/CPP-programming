#include<stdio.h>

struct Student{
    char name[50];
    int rollno;
    char address[100];
};

int main(){

    struct Student s1;
    printf("enter name of student - ");
    scanf("%s",s1.name);
    printf("enter roll no of student - ");
    scanf("%d",&s1.rollno);
    printf("enter address of student - ");
    scanf("%s",s1.address);
    
    printf("%s\n",s1.name);
    printf("%d\n",s1.rollno);
    printf("%s\n",s1.address);

    return 0;
}