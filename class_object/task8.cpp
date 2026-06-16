#include<iostream>
using namespace std;
#include<string>

class employee{
public:
    int emp_id;
    string name;
    float salary;

    float hra(){
        return 0.20*salary;
    }

    float da(){
        return 0.10*salary;
    }

    float gross(){
        return hra()+da()+salary;
    }

    void display(){
        cout<<"employee details are - "<<endl;
        cout<<"employee id - "<<emp_id<<endl;
        cout<<"employee name - "<<name<<endl;
        cout<<"salary is - "<<salary<<endl;
        cout<<"HRA is - "<<hra()<<endl;
        cout<<"DA is - "<<da()<<endl;
        cout<<"gross salary is - "<<gross()<<endl;
    }
};

int main(){
    employee e;
    cout<<"enter employee id - "<<endl;
    cin>>e.emp_id;
    cout<<"enter employee name - "<<endl;
    cin>>e.name;
    cout<<"enter employee salary - "<<endl;
    cin>>e.salary;
    e.display();
    return 0;
}