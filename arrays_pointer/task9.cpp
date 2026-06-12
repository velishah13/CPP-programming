#include<iostream>
#include<climits>
using namespace std;

int max(int arr[],int a){
    int largest = INT_MIN;
    for(int i=0;i<a;i++){
        if(arr[i]>largest){
            largest=arr[i];
        }
    }
    return largest;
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
    cout<<"largest element is - "<<max(arr,a);
    return 0;

}