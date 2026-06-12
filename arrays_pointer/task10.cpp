#include<iostream>
#include<vector>   
using namespace std; 

int swapping(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int a;
    int b;
    cout<<"enter number 1 - ";
    cin>>a;
    cout<<"enter number 2 - ";
    cin>>b;
    cout<<"before swapping - "<<a<<", "<<b<<endl;
    swapping(&a,&b);
    cout<<"after swapping - "<<a<<", "<<b<<endl;
    return 0;
}