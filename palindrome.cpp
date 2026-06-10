#include <iostream>
using namespace std;
int main(){
    int n;
    int rem;
    int rev=0;
    cout<<"enter your number - ";
    cin>>n;
    int new_num = n;
    while(n!=0){
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
    }
    if(new_num==rev){
        cout<<"\nnumber is palindrome";
    
    }
    else
    cout<<"\nnumber is not a palindrome";
    return 0;
}