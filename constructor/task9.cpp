#include<iostream>
using namespace std;
#include<string>

class product{
private:
    int prod_id;
    string name;
    float price;

public:
    product(){
        prod_id = 100;
        name = "pen";
        price = 50;
    }

    product(int prod_id, string name, float price){
        this->prod_id = prod_id; //lhs prod_id is the one which is declared above in the private
        this->name = name;
        this->price = price;
    }

    void display(){
        cout<<"\nproduct details"<<endl;
        cout<<"\nproduct id - "<<prod_id;
        cout<<"\nproduct name - "<<name;
        cout<<"\nproduct price - "<<price;
    }

    ~product(){
        cout<<"\nproduct "<<prod_id<<" is deleted";
    }
};

int main(){
    int id;
    string name;
    float price;
    product p1;
    p1.display();
    cout<<"\nenter product id - ";
    cin>>id;
    cout<<"\nenter product name - ";
    cin>>name;
    cout<<"\nenter product price - ";
    cin>>price;
    product p2(id,name,price);
    p2.display();
    return 0;
}