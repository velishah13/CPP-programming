#include<iostream>
using namespace std;
#include<string>

class employee{
public:
    int id;
    string name;
     void setemployee(){
        cout<<"\nenter id - ";
        cin>>id;
        cout<<"\nenter name - ";
        cin>>name;
    }
};

class manager : public employee{
public:
    float bonus;
    float salary;
    void setmanager(){
        setemployee();
        cout<<"\nenter bonus - ";
        cin>>bonus;
        cout<<"\nenter salary - ";
        cin>>salary;
    }

    void display(){
        cout<<"\nDETAILS";
        cout<<"\nid - "<<id;
        cout<<"\nname - "<<name;
        cout<<"\nbonus - "<<bonus;
        cout<<"\nsalary - "<<salary;
    }

    float total(){
        return bonus+salary;
    }
};

int main(){
    manager m;
    m.setmanager();
    m.display();
    cout<<"\ntotal salary is - "<<m.total();
}
