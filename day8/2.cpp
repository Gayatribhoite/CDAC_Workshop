#include<iostream>
using namespace std;

class Car
{
    private:
    string licensePlateNo;
    string carName;
    string brand;
    double price;

    public:
    void accept()
    {
        cout<<"Enter licence plate no.: "<<endl;
        cin>>licensePlateNo;
        cout<<"Enter car name: "<<endl;
        cin>>carName;
        cout<<"Enter brand: "<<endl;
        cin>>brand;
        cout<<"Enter Price: "<<endl;
        cin>>price;
    }

    void display()
    {
        cout<<"Licence plate no: "<<licensePlateNo<<endl;
        cout<<"Car Name: "<<carName<<endl;
        cout<<"Brand: "<<brand<<endl;
        cout<<"Price: "<<price<<endl;
        
        //cout<<licensePlateNo<<" "<<carName<<" "<<brand<<" "<<price<<endl;
    }

    string getCarName()
    {
        return carName;
    }
};

class InsurancePolicy
{
    private:
    int policyNumber;
    string insuranceCompany;
    double premiumAmount;
    int validity;

    public:
    void accept()
    {
        cout<<"Enter Policy number: "<<endl;
        cin>>policyNumber;
        cout<<"Enter Insurance company: "<<endl;
        cin>>insuranceCompany;
        cout<<"Enter Premium Amount: "<<endl;
        cin>>premiumAmount;
        cout<<"Validity: "<<endl;
        cin>>validity;
    }

    void display()
    {
         cout<<"Policy Number: "<<policyNumber<<endl;
         cout<<"Insurance company: "<<insuranceCompany<<endl;
         cout<<"Premium amount: "<<premiumAmount<<endl;
         cout<<"Validity: "<<validity<<endl;
        
        //cout<<policyNumber<<" "<<insuranceCompany<<" "
           // <<premiumAmount<<" "<<validity<<endl;
           
    }

    void displayCarDetails(Car &c)
    {
        cout<<c.getCarName()<<" associated with Policy "
            <<policyNumber;
    }
};

int main()
{
    int choice;
    cin>>choice;

    Car c;
    InsurancePolicy p;

    c.accept();
    p.accept();

    p.displayCarDetails(c);

    return 0;
}
