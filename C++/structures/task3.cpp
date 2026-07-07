#include<iostream>
using namespace std;
#include<string>

struct employee{
    int emp_id;
    string emp_name;
    string dept;
    float salary;
};

int main(){
    int n;
    cout<<"enter number of employees - ";
    cin>>n;
    employee e[n];
    for(int i=0;i<n;i++){
        cout<<"\nenter details for employee "<<i+1<<endl;
        cout<<"employee id  - ";
        cin>>e[i].emp_id;
        cout<<"name - ";
        cin>>e[i].emp_name;
        cout<<"department - ";
        cin>>e[i].dept;
        cout<<"salary - ";
        cin>>e[i].salary;
    }

    cout<<"EMPLOYEE RECORDS"<<endl;
    for(int i=0;i<n;i++){
        cout<<"\nemployee "<<i+1<<endl;
        cout<<"employment id - "<<e[i].emp_id;
        cout<<"\tname - "<<e[i].emp_name;
        cout<<"\tdepartment - "<<e[i].dept;
        cout<<"\tsalary - "<<e[i].salary;
    }

    for(int i=0;i<n;i++){
        if(e[i].salary>50000){
        cout<<"\nemployee "<<i+1<<endl;
        cout<<"employment id - "<<e[i].emp_id;
        cout<<"\tname - "<<e[i].emp_name;
        cout<<"\tdepartment - "<<e[i].dept;
        cout<<"\tsalary - "<<e[i].salary;
        }
    }

    float sum = 0;
    for(int i=0;i<n;i++){
        sum+=e[i].salary;
    }

    float avg = sum/n;
    cout<<"\naverage salary is - "<<avg;

}