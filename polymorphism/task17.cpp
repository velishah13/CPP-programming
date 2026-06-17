#include<iostream>
using namespace std;
#include<cmath>

class volume{
public:     
    float calcvolume(float a){
        return a*a*a;
    }

    float calcvolume(float r, float h){
        return 3.14*r*r*h;
    }

    float calcvolume(float l, float b, float h){
        return l*b*h;
    }
};

int main(){
    volume v;
    int c;
    cout<<"\nenter your choice - "<<endl;
    cout<<"1 - cube , 2 - cylinder , 3 - rectangular box -- ";
    cin>>c;
    if(c==1){
        float a;
        cout<<"\nenter side - ";
        cin>>a;
        cout<<"\nvolume of cube - "<<v.calcvolume(a)<<endl;
    }
    else if(c==2){
        float l,b;
        cout<<"\nenter radius - ";
        cin>>l;
        cout<<"\nenter height - ";
        cin>>b;
        cout<<"\nvolume of cylinder - "<<v.calcvolume(l,b)<<endl;
    }
    else if(c==3){
        float d,b,c;
        cout<<"\nenter length - ";
        cin>>d;
        cout<<"\nenter breadth - ";
        cin>>b;
        cout<<"\nenter height - ";
        cin>>c;
        cout<<"\narea of rectangular box - "<<v.calcvolume(d,b,c)<<endl;
    }
    else{
        cout<<"\ninvalid choice - please choose from (1-3)";
    }

    return 0;
}