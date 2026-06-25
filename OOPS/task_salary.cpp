#include<iostream>
using namespace std;
#include<string>

class Employee{
public:
    float salary, basic_salary = 0;

    void setValue(float salary){
        this->salary=salary;
    }

    float calcBasic(){
        float basic = (salary*0.4) + (salary*0.1) + salary;
        return basic;
    }
};

class production_employee : public Employee {
private:
    float salary, target, actual, bonus = 0, ta = 0, hra = 0;

public:
    void set(float salary, float target, float actual){
        this->salary=salary;
        this->target=target;
        this->actual=actual;
    }


    float calcBonus(){
        if(target>actual){
            bonus = 0.25*(target-actual);
        }
        else{
            bonus = 0;
        }
        return bonus;
    }

    float totalSalary(){
        float total = calcBonus() + calcBasic();
        return total;
    }

};

class sales_employee : public Employee{
private:
    float salary, target, actual, bonus = 0, ta = 0, hra = 0;

public:
    void set(float salary, float target, float actual){
        this->salary=salary;
        this->target=target;
        this->actual=actual;
    }

    float calcBonus(){
        if(actual>target){
            bonus = 0.10*(actual-target);
        }
        else{
            bonus = 0;
        }
        return bonus;
    }

    float totalSalary(){
        float total = calcBonus() + calcBasic();
        return total;
    }

};



int main(){
    float salary, target, actual;

    int choice;
    cout<<"enter choice - 1. production or 2 - employee - ";
    cin>>choice;
    if(choice==1){
            cout<<"\nfor production";
            cout<<"\nenter your basic salary - ";
            cin>>salary;
            cout<<"\neneter your target cost - ";
            cin>>target;
            cout<<"\nenter your actual cost - ";
            cin>>actual;
            production_employee p1;
            p1.setValue(salary);
            p1.set(salary,target,actual);
            cout<<"\nbasic salary is - "<<p1.calcBasic()<<endl;
            cout<<"\nbonus is - "<<p1.calcBonus()<<endl;
            cout<<"\ntotal salary is - "<<p1.totalSalary()<<endl;
    }

    else if(choice==2){
            cout<<"\nfor sales";
            cout<<"\nenter your basic salary - ";
            cin>>salary;
            cout<<"\neneter your target sales - ";
            cin>>target;
            cout<<"\nenter your actual sales - ";
            cin>>actual;
            sales_employee s1;
            s1.setValue(salary);
            s1.set(salary,target,actual);
            cout<<"\ntotal salary is - "<<s1.totalSalary()<<endl;
    }

    else{
        cout<<"invalid choice";
    }

    return 0;
}