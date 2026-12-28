#include <iostream>
using namespace std;

class person
{
    protected:
    string name;
    int age;
    string add;
    public:

    person()
    {
        name = "Rita";
        age = 24;
        add = "Pune";
        cout<<"Inside parent class person constructor"<<endl;
    }

    void accept()
    {
        cout<<"Enter Name: "<<endl;
        cin>>name;
        cout<<"Enter Age: "<<endl;
        cin>>age;
        cout<<"Enter Address: "<<endl;
        cin>>add;
    }

    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Address: "<<add<<endl;    
    }

    ~person()
    {
        cout<<"Inside parent class person destructor"<<endl;
    }
};

class employee : public person
{
    private:
    int empId;
    string dept;
    double salary;
    public:

    employee()
    {
        empId = 101;
        dept = "HR";
        salary = 20000;
        cout<<"Inside derived class employee constructor"<<endl;
    }

    void read()
    {
        cout<<"Enter Employee Id: "<<endl;
        cin>>empId;
        cout<<"Enter Department: "<<endl;
        cin>>dept;
        cout<<"Enter Salary: "<<endl;
        cin>>salary;
    }

    void print()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Address: "<<add<<endl;    
        cout<<"Employee Id: "<<empId<<endl;
        cout<<"Department: "<<dept<<endl;
        cout<<"Salary: "<<salary<<endl;
    }

    ~employee()
    {
        cout<<"Inside derived class employee destructor"<<endl;
    }
};

int main()
{
    
    employee e1;
    e1.print();
}