#include <iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter number of units consumed-";
    cin>>a;
    if(a>=0 && a<=100)
    cout<<"\n charge is-"<<a*5<<"rupees";
    else if(a>100 && a<=200)
    cout<<"\n charge is-"<<a*7<<"rupees";
    else if(a>200)
    cout<<"\n charge is-"<<a*10<<"rupees";
    else
    cout<<"invalid input";
    return 0;
}