#include<iostream>
#include<string>
using namespace std;

struct student{
    int rollno;
    string name;
    int age;
    float marks;
};

int main(){
    student s[5];
    for(int i=0;i<5;i++){
        cout<<"enter details for student "<<i+1<<endl;
        cout<<"roll no - ";
        cin>>s[i].rollno;
        cout<<"name - ";
        cin>>s[i].name;
        cout<<"age - ";
        cin>>s[i].age;
        cout<<"marks - ";
        cin>>s[i].marks;
    }

    cout<<"STUDENT RECORDS"<<endl;
    for(int i=0;i<5;i++){
        cout<<"\nstudent "<<i+1<<endl;
        cout<<"roll no - "<<s[i].rollno;
        cout<<"\tname - "<<s[i].name;
        cout<<"\tage - "<<s[i].age;
        cout<<"\tmarks - "<<s[i].marks;
    }
    return 0;
}