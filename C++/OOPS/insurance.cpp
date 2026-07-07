#include <iostream>
#include <string>

using namespace std;

class Insurance {
protected:
    float base_premium, amount=0;
    string name;
public:
    void setValues(string n, float bp)
        {
            this->base_premium=bp;
            this->name=n;
        }
    
    float calServiceTax()
    {
        amount = base_premium + (base_premium * 0.02);
        return amount; 
    }

    virtual void setInsurevalue(string n, float bp, float cv) = 0;
    virtual float calcTotalAmount();
    virtual ~Insurance() {};
};

class Car_Insurance : public Insurance{
private:
    float total_amount, car_value;

public:
    void setInsurevalue(string n, float bp, float cv)
    {
        setValues(n,bp);
        this->car_value=cv;
    }

    float calcTotalAmount()
    {
        if(car_value > 500000)
        {
            total_amount = calServiceTax() + car_value + (base_premium * 0.3);
            return total_amount;
        }
        else
        {
            total_amount = calServiceTax() + amount;
        }
        
        return total_amount;
    }
    
};

class Health_Insurance: public Insurance{
private:
    float total_amount, age;

public:
    void setInsurevalue(string n, float bp, float a)
    {
        setValues(n,bp);
        this->age=a;
    }

    float calcTotalAmount()
    {
        if(age > 50)
        {
            total_amount = calServiceTax() + 5000;
            return total_amount;
        }
        else
        {
            total_amount = calServiceTax() + 2000;
        }
        
        return total_amount;
    }
    
};

class Life_Insurance: public Insurance{
private:
    float total_amount, coverage;

public:
    void setInsurevalue(string n, float bp, float c)
    {
        setValues(n,bp);
        this->coverage=c;
    }

    float calcTotalAmount()
    {
        total_amount = calServiceTax() + (coverage * 0.1);  
        return total_amount;
    }
    
};

int main()
{
    float bp,cv,c;
    string n;
    int choice[3],a;
    Insurance* ins[3];
    cout<<"1. Car Insurance\n2. Health Insurance\n3. Life Insurance";
    for(int i=0;i<3;i++)
    {
        cout<<"\nEnter your choice : ";
        cin>>choice[i];
        if(choice[i]==1)
        {
            cout<<"Enter name : ";
            cin>>n;
            cout<<"Enter base premium : ";
            cin>>bp;
            cout<<"Enter car value = ";
            cin>>cv;
            ins[i] = new Car_Insurance();
            ins[i]->setInsurevalue(n,bp,cv);
        }
        else if(choice[i]==2)
        {
            cout<<"Enter name : ";
            cin>>n;
            cout<<"Enter base premium : ";
            cin>>bp;
            cout<<"Enter age = ";
            cin>>a;
            ins[i] = new Health_Insurance();
            ins[i]->setInsurevalue(n,bp,cv);
        }
        else if(choice[i]==3)
        {
            cout<<"Enter name : ";
            cin>>n;
            cout<<"Enter base premium : ";
            cin>>bp;
            cout<<"Enter coverage = ";
            cin>>c;
            ins[i] = new Life_Insurance();
            ins[i]->setInsurevalue(n,bp,c);
        }
        else
            cout<<"Invalid choice entered";
    }

    for(int i=0;i<3;i++)
    {
        cout<<"\nTotal amount = "<<ins[i]->calcTotalAmount();
    }
    return 0;
}