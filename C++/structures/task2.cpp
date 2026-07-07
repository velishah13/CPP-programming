#include<iostream>
#include<string>
#include<climits>
using namespace std;

struct student{
    int rollno;
    string name;
    int age;
    float marks;
};

int main(){
    int n;
    int largest = INT_MIN;
    cout<<"enter number of students - ";
    cin>>n;
    student s[n];
    for(int i=0;i<n;i++){
        cout<<"\nenter details for student "<<i+1<<endl;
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
    for(int i=0;i<n;i++){
        cout<<"\nstudent "<<i+1<<endl;
        cout<<"roll no - "<<s[i].rollno;
        cout<<"\tname - "<<s[i].name;
        cout<<"\tage - "<<s[i].age;
        cout<<"\tmarks - "<<s[i].marks;
    }

    for(int i=0;i<n;i++){
        if(s[i].marks>largest){
            largest=s[i].marks;
        }
    }
    
    cout<<"\nmaximum marks is - "<<largest;

    return 0;
}