#include<iostream>
using namespace std;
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
    int *ptr = arr;
    int sum=0;
    for(int i=0;i<a;i++){
        sum+=*(ptr+i);
    }
    cout<<"sum is - "<<sum;
    return 0;
}