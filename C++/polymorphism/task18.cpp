#include<iostream>
using namespace std;
#include<string>

class student{
private:
    int rollno;
    string name;
    float marks;
public:
    student(){
        rollno = 0;
        name = "unknown";
        marks = 0;
    }

    student(int rollno, string name, float marks){
        this->rollno=rollno;
        this->name=name;
        this->marks=marks;
    }

    int getrollno(){ 
        return rollno; 
    }

    string getname(){
        return name; 
    }
    float getmarks(){
        return marks; 
    }

    void display(){
        cout<<"\nroll no - "<<rollno<<endl;
        cout<<"name - "<<name<<endl;
        cout<<"marks - "<<marks<<endl;
    }
};

int main(){
    int choice=0;
    int count=0;
    student s[50];
    while(choice!=7){
        cout<<"\nSTUDENT DETAILS"<<endl;
        cout<<"1.Add student"<<endl;
        cout<<"2.Display all student"<<endl;
        cout<<"3.Search student by roll no"<<endl;
        cout<<"4.Update student marks"<<endl;
        cout<<"5.Delete student records"<<endl;
        cout<<"6.Display topper"<<endl;
        cout<<"7.Exit"<<endl;
        cout<<"enter choice - ";
        cin>>choice;
        if(choice<1 || choice>7){
            cout<<"\ninavlid choice. choose from (1-7)"<<endl;
            continue;
        }
        else{
        switch(choice){
            case 1:{
                if(count>=50){
                    cout<<"\nClass is full. Max 50 students allowed"<<endl;
                    break;
                }
                int r;
                string n;
                float m;
                cout<<"enter roll no - ";
                cin>>r;
                cout<<"\nenter name - ";
                cin>>n;
                cout<<"\nenter marks - ";
                cin>>m;
                s[count]=student(r,n,m);
                count++;
                cout<<"\nstudent added succesfully"<<endl;
                break;
            }
            case 2:{
                if(count==0){
                    cout<<"student record is empty"<<endl;
                    break;
                }
                cout<<"STUDENT RECORDS"<<endl;
                for(int i=0;i<count;i++){
                    s[i].display();
                }
                break;
            }
            case 3:{
                if(count==0){
                    cout<<"\nstudent record is empty"<<endl;
                    break;
                }
                int a;
                cout<<"enter roll no to search - ";
                cin>>a;
                int b=0;
                for(int i=0;i<count;i++){
                    if(s[i].getrollno()==a){
                        s[i].display();
                        b=1;
                        break;
                    }
                }
                if(b==0){
                    cout<<"\nstudent not found"<<endl;
                }
                break;
            }
            case 4:{
                if(count==0){
                    cout<<"\nstudent record is empty"<<endl;
                    break;
                }
                int a;
                cout<<"enter roll no to search - ";
                cin>>a;
                int b=0;
                for(int i=0;i<count;i++){
                    if(s[i].getrollno()==a){
                        float c;
                        cout<<"\nenter new marks - ";
                        cin>>c;
                        s[i] = student(s[i].getrollno(), s[i].getname(), c);
                        cout<<"\nmarks updated";
                        b=1;
                        break;
                    }
            }
            if(b==0){
                    cout<<"\nstudent not found"<<endl;
                }
                break;
        }
            case 5:{
                if(count==0){
                    cout<<"\nstudent record is empty"<<endl;
                    break;
            }
            int a;
            cout<<"enter roll no to search - ";
            cin>>a;
            int b=0;
            for(int i=0;i<count;i++){
                if(s[i].getrollno()==a){
                    for(int j=i;j<count-1;j++){
                        s[j]=s[j+1];
                    }
                    count--;
                    cout<<"\nrecord deleted";
                    b=1;
                    break;
                }
            }
            if(b==0){
                    cout<<"\nstudent not found"<<endl;
                }
                break;
    }
        case 6:{
                if(count==0){
                    cout<<"\nstudent record is empty"<<endl;
                    break;
            }
            int a=0;
            for(int i=0;i<count;i++){
                if(s[i].getmarks()>s[a].getmarks()){
                    a=i;
                }
            }
            cout<<"\ntopper - ";
            s[a].display();
            break;
    }
        case 7:{
            cout<<"\nexiting system"<<endl;
            break;
    }
}
    }
}
    return 0;
}