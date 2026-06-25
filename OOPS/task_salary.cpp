#include<iostream>
using namespace std;
#include<string>

class salary{
private:
    float basic, hra, ta, target, actual, bonus, total;

public:
    salary(){
        basic = 0;
        hra = 0;
        ta = 0;
        target = 0;
        actual = 0;
        bonus = 0;
        total = 0;
    }

    void details(){
        cout<<"\nenter your basic salary - ";
        cin>>basic;
        cout<<"\neneter your target cost - ";
        cin>>target;
        cout<<"\nenter your actual cost - ";
        cin>>actual;
    }

    void calc(){
        hra = 0.4*basic;
        ta = 0.1*basic;
        if(target>actual){
            bonus = 0.25*(target - actual);
        }
        else{
            bonus = 0;
        }
        total = basic + bonus;
    }

    void display(){
        cout<<"\nsalary details"<<endl;
        cout<<"basic salary is - "<<basic<<endl;
        cout<<"house rent allowance is - "<<hra<<endl;
        cout<<"travelling allowance is - "<<ta<<endl;
        cout<<"target cost is - "<<target<<endl;
        cout<<"actual cost is - "<<actual<<endl;
        cout<<"bonus is - "<<bonus<<endl;
        cout<<"total salary is - "<<total<<endl;
    }
};

int main(){
    salary s;
    s.details();
    s.calc();
    s.display();
    return 0;
}