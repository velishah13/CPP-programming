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
    float target_prod, actual_prod, bonus = 0;

public:
    void set(float salary, float target_prod, float actual_prod){
        setValue(salary);
        this->target_prod=target_prod;
        this->actual_prod=actual_prod;
    }


    float calcBonus(){
        if(target_prod>actual_prod){
            bonus = 0.25*(target_prod-actual_prod);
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
    float target_sale, actual_sale, bonus = 0;

public:
    void set(float salary, float target_sale, float actual_sale){
        setValue(salary);
        this->target_sale=target_sale;
        this->actual_sale=actual_sale;
    }

    float calcBonus(){
        if(actual_sale>target_sale){
            bonus = 0.10*(actual_sale-target_sale);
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

    for(int i=0;i<3;i++){

            cout<<"\nenter choice - 1. production or 2 - employee - ";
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
                    
                    s1.set(salary,target,actual);
                    cout<<"\ntotal salary is - "<<s1.totalSalary()<<endl;
            }

            else{
                cout<<"invalid choice";
            }


    }



    return 0;
}