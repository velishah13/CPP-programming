#include<iostream>
using namespace std;
#include<string>

class student{
private:
    int rollno;
    string name;
    float marks;

public:
    void details(){
        cout<<"\nenter roll no - ";
        cin>>rollno;
        cout<<"\nenter name - ";
        cin>>name;
        cout<<"\nenter marks - ";
        cin>>marks;
    }
    string grade(){
        if(marks>=90){
            return "A";
        }
        else if(marks>=75){
            return "B";
        }
        else if(marks>=60){
            return "C";
        }
        else if(marks>=40){
            return "D";
        }
        else{
            return "FAIL";
        }
    }

    void display(){
        cout<<"\nroll number - "<<rollno;
        cout<<"\tname - "<<name;
        cout<<"\tmarks - "<<marks;
        cout<<"\tgrade - "<<grade();
    }

};

int main(){
    int n;
    cout<<"\nenter number of students - ";
    cin>>n;
    student s[n];
    for(int i=0;i<n;i++){
        cout<<"\ndetails of student "<<i+1;
        s[i].details();
    }

    cout<<"\nSTUDENT RECORDS";
    for(int i=0;i<n;i++){
        cout<<"\nstudent details for "<<i+1;
        s[i].display();
    }
    return 0;
}