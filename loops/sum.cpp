#include <iostream>
using namespace std;
int main(){
    int n;
    int i;
    int l=0;
    cout<<"input your number - ";
    cin>>n;
    for(i=0;i<=n;i++){
        l=l+i;
    }
    cout<<l;
    return 0;
}