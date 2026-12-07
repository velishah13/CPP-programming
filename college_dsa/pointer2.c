#include<stdio.h>

struct Employee {
    int emp_id;
    float emp_salary;
    char emp_name[50];
};


int main(){

    struct Employee e1;
    struct Employee *ptr = &e1;
    
    printf("enter employee ID - ");
    scanf("%d", &ptr->emp_id);
    printf("\nenter employee salary - ");
    scanf("%f", &ptr->emp_salary);
    printf("\nenter employee name - ");
    scanf("%s",ptr->emp_name);

    printf("\nemployee ID - %d", ptr->emp_id);
    printf("\nemployee salary - %f", ptr->emp_salary);
    printf("\nemployee name - %s", ptr->emp_name); 
}