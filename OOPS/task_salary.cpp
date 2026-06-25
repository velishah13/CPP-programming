#include<iostream>
using namespace std;
#include<string>

class production{
private:
    float salary, target, actual, bonus = 0, ta = 0, hra = 0;

public:
    void set(float salary, float target, float actual){
        this->salary=salary;
        this->target=target;
        this->actual=actual;
        cout<<"\nbasic salary - "<<salary<<endl;
        cout<<"target amount - "<<target<<endl;
        cout<<"actual amount - "<<actual<<endl;
    }

    void calcHra(){
        hra = 0.4*salary;
        cout<<"\nHRA is - "<<hra;
    }

    void calcTa(){
        ta = 0.1*salary;
        cout<<"\nTA is - "<<ta;
    }

    void calcBonus(){
        if(target>actual){
            bonus = 0.25*(target-actual);
        }
        else{
            bonus = 0;
        }
        cout<<"\nbonus is - "<<bonus;
    }

    void totalSalary(){
        float total = salary + bonus + hra + ta;
        cout<<"\ntotal salary is - "<<total;
    }

};

class employee{
public:
    float salary, target, actual;
    void get(){
    cout<<"\nenter your basic salary - ";
    cin>>salary;
    cout<<"\neneter your target cost - ";
    cin>>target;
    cout<<"\nenter your actual cost - ";
    cin>>actual;
    production p1;
    p1.set(salary,target,actual);
    p1.calcHra();
    p1.calcTa();
    p1.calcBonus();
    p1.totalSalary();
    }
};

int main(){
    employee e1;
    e1.get();
    return 0;
}