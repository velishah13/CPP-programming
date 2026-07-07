#include<iostream>
using namespace std;

int prime(int a){
    int b=0;
    for(int i=2;i<a;i++){
        if(a%i==0){
            return b;
        }
    }
}

int main(){
    int a;
    int c;
    cout<<"enter your number - ";
    cin>>a;
    c = prime(a);
    if(c==0){
        cout<<"\nnumber is not prime";
    }
    else
    cout<<"number is prime";
    return 0;

}
