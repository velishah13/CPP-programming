#include<iostream>
using namespace std;

float add(float a, float b){
    float c=a+b;
    cout<<c;
}

float subtract(float a, float b){
    float c= a-b;
    cout<<c;
    
}

float multiply(float a, float b){
    float c = a*b;
    cout<<c;
}

float divide(float a, float b){
    float c = a/b;
    cout<<c;
}

int main(){
    int a;
    int b;
    char op;
    cout<<"enter number 1 - ";
    cin>>a;
    cout<<"\nenter number 2 - "<<endl;
    cin>>b;
    cout<<"choose operartor, A=addition, S=subtraction, M=multiplication, D=division - "<<endl;
    cin>>op;
    if(op=='A'){
        cout<<"sum is - ";
        add(a,b);
    }
    if(op=='S'){
        cout<<"difference is - ";
        subtract(a,b);
    }
    if(op=='M'){
        cout<<"product is - ";
        multiply(a,b);
    }
    if(op=='D'){
        if(b==0){
            cout<<"cannot divide by 0";
        }
        else{
            cout<<"quotient is - ";
            divide(a,b);    
        }
    
    }

    return 0;
    
}