#include<stdio.h>

struct Organization{
    char org_name[30];
    int org_id;

    struct Employee{
        int emp_id;
        float emp_salary;
        char emp_name[50];
    }e[2];
};

int main(){

    struct Organization o[2];
    

    for(int i = 0;i<2;i++){
        printf("\nenter name of organization %d - ",(i+1));
        scanf("%s",o[i].org_name);
        printf("\nenter organization id %d - ",(i+1));
        scanf("%d",&o[i].org_id);
        for(int j = 0;j<2;j++){
            printf("\nenter details for employee %d - ",(j+1));
            printf("\nenter emp id - ");
            scanf("%d",&o[i].e[j].emp_id);
            printf("\nenter emp salaray - ");
            scanf("%f",&o[i].e[j].emp_salary);
            printf("\nenter emp name - ");
            scanf("%s",o[i].e[j].emp_name);
        }
    }
    
    for(int i = 0;i<2;i++){
        printf("\norganization %d details",(i+1));
        printf("\norganization name %s - ",o[i].org_name);
        printf("\norganization id %d - ",o[i].org_id);
        for(int j = 0;j<2;j++){
            printf("\nemployee details for emp %d of organisation %d",(j+1),(i+1));
            printf("\nemployee id -  %d",o[i].e[j].emp_id);
            printf("\nemployee salary -  %f",o[i].e[j].emp_salary);
            printf("\nemployee name -  %s",o[i].e[j].emp_name);
        }
    }
}