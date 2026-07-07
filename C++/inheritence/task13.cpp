#include<iostream>
using namespace std;
#include<string>

class person{
public:
    string name;
    int age;

    void setperson(){
        cout<<"\nenter name - ";
        cin>>name;
        cout<<"\nenter age - ";
        cin>>age;
    }
};

class student : public person{
public:
    int rollno;
    float marks;
    void setstudent(){
        setperson();
        cout<<"\nenter roll no - ";
        cin>>rollno;
        cout<<"\nenter marks - ";
        cin>>marks;
    }

    void display(){
        cout<<"\nDETAILS";
        cout<<"\nname - "<<name;
        cout<<"\nage - "<<age;
        cout<<"\nroll no - "<<rollno;
        cout<<"\nmarks - "<<marks;
    }
};

int main(){
    student s;
    s.setstudent();
    s.display();
    return 0;
}