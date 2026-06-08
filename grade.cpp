#include <iostream>
using namespace std;


int main() 
{
    int marks;
    cout<<"Enter student marks-";
    cin>>marks;
    if (marks >= 0 && marks <= 100) {
        if (marks >= 90) 
            cout<<"\nGrade: A";
        else {
            if (marks >= 75) 
                cout<<"\nGrade: B"; 
            else {
                if (marks >= 60)
                    cout<<"\nGrade: C"; 
                else {
                    if (marks >= 40)
                        cout<<"\nGrade: D";
                    else {
                        cout<<"\nGrade: Fail";
                    }
                }
            }
        }
        
    } else {
        cout<<"Error: Invalid marks entered";
    }

    return 0;
}
