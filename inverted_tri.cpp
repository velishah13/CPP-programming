#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter your number - ";
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=n;j>i;j--){
            cout<<"*";
        }
        cout<<"\n";
    }
    return 0;
}