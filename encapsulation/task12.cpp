#include<iostream>
using namespace std;
#include<string>

class inventoryitem{
private:
    int item_id;
    string name;
    int quantity;
    float price;

public:
    void add(int item_id, string name, int quantity, float price){
        this->item_id=item_id;
        this->name=name;
        this->quantity=quantity;
        this->price=price;
    }

    void update(){
        int a;
        cout<<"\nenter quantity you want to add - ";
        cin>>a;
        if(a>=0){
            quantity+=a;
        }
        else{
            cout<<"\ninvalid quantity";
        }
        cout<<"\nupdated quantity is - "<<quantity;
    }

    void display(){
        cout<<"\nitem id - "<<item_id;
        cout<<"\nname - "<<name;
        cout<<"\nquantity - "<<quantity;
        cout<<"\nprice(per piece) - "<<price;
    }

    float total(){
        return quantity*price;
    }

};

int main(){
    inventoryitem i;
    int id;
    string name;
    int quantity;
    float price;
    cout<<"\nenter item id - ";
    cin>>id;
    cout<<"\nenter item name - ";
    cin>>name;
    cout<<"\nenter item quantity - ";
    cin>>quantity;
    cout<<"\nenter item price - ";
    cin>>price;
    i.add(id,name,quantity,price);
    i.update();
    i.display();
    cout<<"\ntotal price is - "<<i.total();
    return 0;
}