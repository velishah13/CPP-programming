#include<iostream>
using namespace std;

class temperature{
private:
    float temp;

public:
    void setcel(float c){
        temp = c;
    }

    float getfar(){
        return ((9*temp)/5)+32;
    }

    void display(){
        cout<<"\ntemperature in celsius - "<<temp;
        cout<<"\ntemperature in farenheit - "<<getfar();
    }
};

int main(){
    temperature t;
    int temp;
    cout<<"enter temperature in celsius - ";
    cin>>temp;
    t.setcel(temp);
    t.display();
    return 0;
}