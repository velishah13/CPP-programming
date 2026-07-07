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
    int *ptr = arr;
    for(int i=0;i<a;i++){
        cout<<*(ptr+i)<<endl;
    }
    return 0;
}