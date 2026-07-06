#include <iostream>
#include <string>

using namespace std;

class Product {
protected:
    float base_price,price=0;
    string name;
public:
    void setValues(string n, float bp)
        {
            this->base_price=bp;
            this->name=n;
        }
    
    float calPrice()
    {
        price= base_price + (base_price * 0.02);
        return price; 
    }
    virtual float calcTotalBill() = 0;
    virtual ~Product() {};
};

class Electronics : public Product{
private:
    float total_bill;

public:

    float calcTotalBill()
    {
        total_bill = calPrice() + 2000;
        return total_bill;
    }
    
};

class Clothing: public Product{
private:
    float total_bill;

public:

    float calcTotalBill()
    {
        total_bill = calPrice() - (calPrice() * 0.1);
        return total_bill;
    }
   
};

class Grocery: public Product{
private:
    float total_bill;

public:

    float calcTotalBill()
    {
        total_bill = calPrice() + 100;
        return total_bill;
    }
    
};

int main()
{
    float bp;
    string n;
    int choice[3];
    Product *p[3];
    cout<<"1. Electronics\n2. Clothing\n3. Grocery";
    
    for(int i=0;i<3;i++)
    {
        cout<<"\nEnter your choice : ";
        cin>>choice[i];
        if(choice[i]==1)
        {
            cout<<"Enter product name : ";
            cin>>n;
            cout<<"Enter base price : ";
            cin>>bp;
            p[i]=new Electronics();
            p[i]->setValues(n,bp);
        }
        else if(choice[i]==2)
        {
            cout<<"Enter product name : ";
            cin>>n;
            cout<<"Enter base price : ";
            cin>>bp;
            p[i] = new Clothing();
            p[i]->setValues(n,bp);
        }
        else if(choice[i]==3)
        {
            cout<<"Enter product name : ";
            cin>>n;
            cout<<"Enter base price : ";
            cin>>bp;
            p[i] = new Grocery();
            p[i]->setValues(n,bp);
        }
        else
            cout<<"Invalid choice entered";
            
    }

    for(int i=0;i<3;i++)
    {
        cout<<"\nTotal bill of Product"<<i+1<<" = "<<p[i]->calcTotalBill();
    }
    
    return 0;
}