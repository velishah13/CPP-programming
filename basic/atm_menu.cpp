#include <iostream>
using namespace std;
int main(){
    int a;
    int balance=10000;
    int deposit;
    int withdraw;
    cout<<"what operation would you like to use\n";
    cout<<"1=check balance, 2=deposit money, 3=withdraw money, 4=exit - ";
    cin>>a;
    switch(a){
        case 1:
        cout<<"\nbalance is - "<<balance<<"\n";
        break;
        case 2:
        {
        cout<<"enter the amount you want to deposit - ";
        cin>>deposit;
        cout<<"\nnew balance is - "<<balance+deposit;
        break;
        }
        case 3:
        {
        cout<<"\nenter the amount you want to withdraw - ";
        cin>>withdraw;
        if(withdraw>balance){
                    cout<<"\ninvalid amount";
                    break;
        }
        else{
            cout<<"\nnew balance is - "<<balance-withdraw;
        }
        break;
        }
        case 4:
        cout<<"\nyou are exiting the system";
        break;
    }
    return 0;
}
