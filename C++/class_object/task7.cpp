#include <iostream>
using namespace std;

class rectangle{
public:
    float l;
    float b;
    float calculateArea() {
        return l*b;
    }

    float calculatePerimeter() {
        return 2*(l+b);
    }

    void display() {
        cout<<"\nRectangle Details - "<<endl;
        cout<<"Length - "<< l<<endl;
        cout<<"Width - "<<b<<endl;
        cout<<"Area - "<<calculateArea()<<endl;
        cout<<"Perimeter - "<<calculatePerimeter()<<endl;
    }
};

int main() {
    rectangle r;

    cout<<"enter rectangle dimensions - "<< endl;
    cout<<"enter length - ";
    cin>>r.l;

    cout<<"enter breadth - ";
    cin>>r.b;

    if(r.l>0 && r.b>0) {
        r.display();
    } else {
        cout<<"\nInvalid dimensions!"<<endl;
    }

    return 0;
}
