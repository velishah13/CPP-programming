#include <iostream>
using namespace std;

int main()
{
    int a;
    int b;
    char op;
    cout<<"enter first number-";
    cin>>a;
    cout<<"\n"<<"enter second number-";
    cin>>b;
    cout<<"enter operation you want to perform(addition-> + ,subtraction-> -, multiplication-> *, division-> /)"<<"\n";
    cin>>op;
    switch(op){
        case '+':
        cout<<"\n"<<"sum is-"<<a+b<<"\n";
        break;
        case '-':
        cout<<"difference is-"<<a-b<<"\n";
        break;
        case '*':
        cout<<"product is-"<<a*b<<"\n";
        break;
        case '/':
        if(b!=0)
        cout<<"quotient is-"<<a/b<<"\n";
        else
        cout<<"cannot divide by 0";
        break;  
        default:
        cout<<"invalid operartor\n";

    }
    return 0;
}
