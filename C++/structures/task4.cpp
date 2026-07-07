#include<iostream>
#include<climits>
using namespace std;
#include<string>

struct book{
    int book_id;
    string book_name;
    string author_name;
    float price;
};

int main(){
    int n;
    int largest = INT_MIN;
    cout<<"enter number of books - ";
    cin>>n;
    book b[n];
    for(int i=0;i<n;i++){
        cout<<"\nenter details for book "<<i+1<<endl;
        cout<<"book id  - ";
        cin>>b[i].book_id;
        cout<<"book name - ";
        cin>>b[i].book_name;
        cout<<"author name - ";
        cin>>b[i].author_name;
        cout<<"price - ";
        cin>>b[i].price;
    }

    cout<<"BOOK RECORDS"<<endl;
    for(int i=0;i<n;i++){
        cout<<"\nBOOK "<<i+1<<endl;
        cout<<"book id - "<<b[i].book_id;
        cout<<"\tbook name - "<<b[i].book_name;
        cout<<"\tauthor name - "<<b[i].author_name;
        cout<<"\tprice - "<<b[i].price;
    }

    for(int i=0;i<n;i++){
        if(b[i].price>largest){
            largest=b[i].price;
        }
    }
    
    cout<<"\nmost expensive book is - "<<largest;


    int a = 0;
    int c;
    cout<<"\nenter book id to search - ";
    cin>>c;
    for(int i=0;i<n;i++){
        if(b[i].book_id==c){
            cout<<"\nbook found!!";
            cout<<"\nBOOK "<<i+1<<endl;
            cout<<"book id - "<<b[i].book_id;
            cout<<"\tbook name - "<<b[i].book_name;
            cout<<"\tauthor name - "<<b[i].author_name;
            cout<<"\tprice - "<<b[i].price;
            a=1;
            break;
        }
    }
    if(a==0){
        cout<<"\nbook not found";
    }

    return 0;

}