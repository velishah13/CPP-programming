#include<iostream>
using namespace std;
#include<string>

class bankaccount{
public:
    int acc_no;
    string acc_name;
    float balance;

    void display(){
        cout<<"\naccount no is - "<<acc_no;
        cout<<"\naccount holder name is - "<<acc_name;
        cout<<"\nbalance is - "<<balance;
    }

    void displaybalance(){
        cout<<"\ncurrent balance is - "<<balance;
    }

    void deposit(){
        float amount;
        cout<<"enter amount to deposit - ";
        cin>>amount;
        if(amount>0){
            balance+=amount;
            cout<<"\ndeposited - "<<amount;
            cout<<"\nnew balance is - "<<balance;
        }
        else{
            cout<<"\ninvalid amount";
        }
    }

    void withdraw(){
        float money;
        cout<<"\nenter money to withdraw - ";
        cin>>money;
        if(money>balance){
            cout<<"\ninsufficient balance";
        }
        else if(money<0){
            cout<<"\ninvalid amount";
        }
        else{
            balance-=money;
            cout<<"\nmoney withdrawn - "<<money;
            cout<<"\nnew balance is - "<<balance;
        }
    }
};

int main(){
    bankaccount b;
    cout<<"\nenter account details";
    cout<<"\nenter account number - ";
    cin>>b.acc_no;
    cout<<"\nenter account holder name - ";
    cin>>b.acc_name;
    cout<<"\nenter balance - ";
    cin>>b.balance;
    cout<<"\nchoose options - "<<endl;
    cout << "1. deposit money" << endl;
    cout << "2. withdraw money" << endl;
    cout << "3. check balance" << endl;
    cout << "4. display account details" << endl;
    int a;
    cout<<"enter choice (1-4) - ";
    cin>>a;
    if(a == 1){
        b.deposit();
    }
    else if(a == 2){
        b.withdraw();
    }
    else if(a == 3){
        b.displaybalance();
    }
    else if(a == 4){
        b.display();
    }
    else{
        cout << "invalid choice!" << endl;
    }
    return 0;
       
}