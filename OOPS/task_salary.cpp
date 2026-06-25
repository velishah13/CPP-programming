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

    float calcHra(){
        hra = 0.4*salary;
        return hra;
    }

    float calcTa(){
        ta = 0.1*salary;
        return ta;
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
        float total = salary + bonus + hra + ta;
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
    cout<<"\nHRA is - "<<p1.calcHra()<<endl;
    cout<<"\nTA is - "<<p1.calcTa()<<endl;
    cout<<"\nbonus is - "<<p1.calcBonus()<<endl;
    cout<<"\ntotal salary is - "<<p1.totalSalary()<<endl;
    return 0;
}