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
    int target;
    int position = -1;
    cout<<"eneter the number you want to search - ";
    cin>>target;
    for(int i=0;i<a;i++){
        if(arr[i]==target){
            position = i;
            break;
        }
    }
    if(position == -1)
    cout<<"element not found";
    else
    cout<<"position of "<<target<<" is - "<<position;
    return 0;
}