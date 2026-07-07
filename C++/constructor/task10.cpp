#include<iostream>
using namespace std;
#include<string>

class studentresult{
private:
    string name;
    int rollno;
    float m1,m2,m3;

public:
    studentresult(){
        name = "unknown";
        rollno = 0;
        m1 = 0;
        m2 = 0;
        m3 = 0;
    }

    studentresult(string name, int rollno, float m1, float m2, float m3){
        this->name=name;
        this->rollno=rollno;
        this->m1=m1;
        this->m2=m2;
        this->m3=m3;
    }

    float total(){
        return m1+m2+m3;
    }

    float percentage(){
        return (total()/300)*100;
    }

    void display(){
        cout<<"\nstudent details";
        cout<<"\nstudent name - "<<name;
        cout<<"\nstudent roll no - "<<rollno;
        cout<<"\nstudent marks 1 - "<<m1;
        cout<<"\nstudent marks 2 - "<<m2;
        cout<<"\nstudent marks 3 - "<<m3;
        cout<<"\ntotal - "<<total();
        cout<<"\npercentage - "<<percentage();
    }

    ~studentresult(){
        cout<<"\nstudent data of "<<rollno<<" is deleted";
    }
};

int main(){
    string name;
    int rollno;
    float m1,m2,m3;
    studentresult s1;
    s1.display();
    cout<<"\nenter student name - ";
    cin>>name;
    cout<<"\nenter student roll no - ";
    cin>>rollno;
    cout<<"\nenter student marks1 - ";
    cin>>m1;
    cout<<"\nenter student marks2 - ";
    cin>>m2;
    cout<<"\nenter student marks3 - ";
    cin>>m3;
    studentresult s2(name,rollno,m1,m2,m3);
    s2.display();
    return 0;
}