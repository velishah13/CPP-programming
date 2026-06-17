#include<iostream>
using namespace std;
#include<cmath>

class area{
public:     
    float calcarea(float r){
        return 3.14*r*r;
    }

    float calcarea(float l, float b){
        return l*b;
    }

    float calcarea(float a, float b, float c){
        float s=(a+b+c)/2;
        return sqrt(s*(s-a)*(s-b)*(s-c));
    }
};

int main(){
    area a;
    int c;
    cout<<"\nenter your choice - "<<endl;
    cout<<"1 - circle , 2 - rectangle , 3 - triangle -- ";
    cin>>c;
    if(c==1){
        float r;
        cout<<"\nenter radius - ";
        cin>>r;
        cout<<"\narea of circle - "<<a.calcarea(r)<<endl;
    }
    else if(c==2){
        float l,b;
        cout<<"\nenter length - ";
        cin>>l;
        cout<<"\nenter breadth - ";
        cin>>b;
        cout<<"\narea of rectangle - "<<a.calcarea(l,b)<<endl;
    }
    else if(c==3){
        float d,b,c;
        cout<<"\nenter side 1 - ";
        cin>>d;
        cout<<"\nenter side 2 - ";
        cin>>b;
        cout<<"\nenter side 3 - ";
        cin>>c;
        if(((d+b)>c) && ((b+c)>d) && ((c+d)>b)){
            cout<<"\narea of triangle - "<<a.calcarea(d,b,c)<<endl;
        }
        else{
            cout<<"\ninvalid entry - this does not form a triangle";
        }
    }
    else{
        cout<<"\ninvalid choice - please choose from (1-3)";
    }

    return 0;
}