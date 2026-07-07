#include<iostream>
using namespace std;

int avg(int arr[],int a){
    int sum = 0;
    for(int i=0;i<a;i++){
        sum+=arr[i];
    }
    return sum/a;
}

int main(){
    int a;
    cout<<"enter number of elements - ";
    cin>>a;
    int arr[a];
    for(int i=0;i<a;i++){
        cout<<"enter element "<<i+1<<" - ";
        cin>>arr[i];
    }
    for(int i=0;i<a;i++){
        cout<<arr[i]<<endl;
    }
    cout<<"average is - "<<avg(arr,a);
    return 0;
}