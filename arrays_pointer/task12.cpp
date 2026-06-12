#include<iostream>
#include<climits>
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
    int largest=INT_MIN;
    for(int i=0;i<a;i++){
        if(*(ptr+i)>largest){
            largest=*(ptr+i);
        }
    }
    cout<<"largest number is - "<<largest;
    return 0;
}