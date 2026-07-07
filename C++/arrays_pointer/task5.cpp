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
    int start=0;
    int end=a-1;
    while(start<end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
    cout<<"new array is"<<endl;
    for(int i=0;i<a;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}