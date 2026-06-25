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
        float total = salary + bonus +  (salary*0.4) + (salary*0.1);
        return total;
    }

};

int main(){
    float salary, target, actual;
    production p1;
    cout<<"\nenter your basic salary - ";
    cin>>salary;
    cout<<"\neneter your target cost - ";
    cin>>target;
    cout<<"\nenter your actual cost - ";
    cin>>actual;
    p1.set(salary,target,actual);
    cout<<"\nbonus is - "<<p1.calcBonus()<<endl;
    cout<<"\ntotal salary is - "<<p1.totalSalary()<<endl;
    return 0;
}