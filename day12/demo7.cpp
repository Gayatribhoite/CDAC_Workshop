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
        name = "Priya";
        age = 23;
        add = "Kolhapur";
        cout<<"Inside parent class person constructor"<<endl;
    }

    void display()
    {
        cout<<"Name = "<<name<<endl;
        cout<<"Age = "<<age<<endl;
        cout<<"Address = "<<add<<endl;
    }

    ~person()
    {
        cout<<"Inside parent class person destructor"<<endl;
    }
};

class Employee : public person
{
    private:
    int empId;
    string dept;
    double salary;
    public:

    Employee()
    {
        empId = 101;
        dept = "PG-CPAC";
        salary = 20000;
        cout<<"Inside derived class employee constructor"<<endl;
    }

    virtual void display()
    {
        cout<<"Name = "<<name;
        cout<<"Age = "<<age;
        cout<<"Address = "<<add;
        cout<<"EmpId = "<<empId;
        cout<<"Department = "<<dept;
        cout<<"Salary = "<<salary;
    }

    ~Employee()
    {
        cout<<"Inside derived class employee destructor"<<endl;
    }
};

int main()
{
    Employee e1;
    person * ptr = &e1;
    ptr -> display();
}