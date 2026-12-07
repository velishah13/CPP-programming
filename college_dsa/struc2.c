#include<stdio.h>

struct Student{
    char name[50];
    int rollno;
    char address[100];
};

int main(){

    struct Student s[5];

    for(int i = 0;i<5;i++){
        printf("\nenter name of student %d - ",(i+1));
        scanf("%s",s[i].name);

        printf("\nenter roll no of student %d - ",(i+1));
        scanf("%d",&s[i].rollno);
        
        printf("\nenter address of student %d - ",(i+1));
        scanf("%s",s[i].address);
    
        
    }

    for(int i = 0;i<5;i++){
        printf("\nname of student %d - %s\n",(i+1), s[i].name);
        printf("roll no of student %d - %d\n",(i+1), s[i].rollno);
        printf("address of student %d - %s\n",(i+1), s[i].address);
    }
    return 0;
}