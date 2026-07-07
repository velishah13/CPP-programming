#include<iostream>
using namespace std;
#include<string>

class vehicle{
public:
    string brand;
    int model;
    void setvehicle(){
        cout<<"\n\nenter brand - ";
        cin>>brand;
        cout<<"\nenter model - ";
        cin>>model;
    }
};

class car : public vehicle{
public:
    int doors;
    void setcar(){
        setvehicle();
        cout<<"\nenter doors - ";
        cin>>doors;
    }

    void displaycar(){
        cout<<"\nCAR";
        cout<<"\nbrand - "<<brand;
        cout<<"\nmodel - "<<model;
        cout<<"\ndoors - "<<doors;
    }
};

class bike : public vehicle{
public:
    int capacity;
    void setbike(){
        setvehicle();
        cout<<"\nenter engine capacity - ";
        cin>>capacity;
    }

    void displaybike(){
        cout<<"\nBIKE";
        cout<<"\nbrand - "<<brand;
        cout<<"\nmodel - "<<model;
        cout<<"\nengine capacity - "<<capacity;
    }    
};

int main(){
    car c;
    c.setcar();
    c.displaycar();

    bike b;
    b.setbike();
    b.displaybike();
    return 0;
}