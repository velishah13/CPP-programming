#include<iostream>
using namespace std;

int factorial(int a){
    int fact = 1;
    for(int i=1;i<=a;i++){
        fact*=i;
    }
    return fact;
}

int main(){
    int a;
    cout<<"enter your number - ";
    cin>>a;
    cout<<"\nfactorial is - "<<factorial(a);
    return 0;
}