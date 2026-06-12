#include<iostream>
#include <climits>
using namespace std;
int main(){
    int a;
    int smallest = INT_MAX;
    int largest = INT_MIN;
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
    for(int i=0;i<a;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    for(int i=0;i<a;i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }
    cout<<"largest number is - "<<largest<<endl;
    cout<<"smallest number is - "<<smallest<<endl;
    return 0;
}