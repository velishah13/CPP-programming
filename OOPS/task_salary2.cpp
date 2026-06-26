#include<iostream>
using namespace std;
#include<string>

class Employee{

protected:
    float salary;

public:
    float basic_salary = 0;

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
    production_employee p1[3];
    sales_employee s1[3];
    int emp[3];
    int prod = 0;
    int sales = 0;
    
    for(int i=0;i<3;i++){

            cout<<"\nenter choice - 1. production or 2 - employee - ";
            cin>>choice;
            emp[i] = choice;
            if(choice==1){
                    cout<<"\nfor production";
                    cout<<"\nenter your basic salary - ";
                    cin>>salary;
                    cout<<"\neneter your target cost - ";
                    cin>>target;
                    cout<<"\nenter your actual cost - ";
                    cin>>actual;

                    p1[prod].set(salary,target,actual);
                    prod++;
                    
            }

            else if(choice==2){
                    cout<<"\nfor sales";
                    cout<<"\nenter your basic salary - ";
                    cin>>salary;
                    cout<<"\neneter your target sales - ";
                    cin>>target;
                    cout<<"\nenter your actual sales - ";
                    cin>>actual;
                    s1[sales].set(salary,target,actual);
                    sales++;
                    
            }

            else{
                cout<<"invalid choice";
                emp[i] = 0;
            }

    }

    prod = 0;
    sales = 0;
    cout<<"\nemployee salary"<<endl;
    for(int i=0;i<3;i++){
        cout<<"\ndetails of employee "<<i+1<<endl;

        if(emp[i]==1){
            cout<<"\nbasic salary is - "<<p1[prod].calcBasic()<<endl;
            cout<<"\nbonus is - "<<p1[prod].calcBonus()<<endl;
            cout<<"\ntotal salary is - "<<p1[prod].totalSalary()<<endl;
            prod++;
        }

        else if(emp[i]==2){
            
            cout<<"\ntotal salary is - "<<s1[sales].totalSalary()<<endl;
            sales++;

        }

        else{
            cout<<"\nno valid entry";
        }
    }



    return 0;
}