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
    int even=0;
    int odd=0;
    for(int i=0;i<a;i++){
        if(arr[i]%2==0){
            even++;
            
        }
        else
        odd++;
    }
    cout<<"even elements are - "<<even<<endl;
    cout<<"odd elements are - "<<odd;
    return 0;
}