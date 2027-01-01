#include <iostream>
using namespace std;

//without using inheritance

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
         add = "Pune";
         cout<<"Inside parent class person constructor"<<endl;
     }

    //using virtual function
     virtual void display()
     {
         cout<<"Base Class "<<name<<endl;
         cout<<"Name of person: "<<name<<endl;
         cout<<"Age of person: "<<age<<endl;
         cout<<"Address of person: "<<add<<endl;
     }

     ~person()
     {
         cout<<"Inside parent class person destructor"<<endl;
     }
};

class employee : public person
{
    protected:
        int empId;
        string dept;
        double sal; 
        public:

    employee()
    { 
         empId = 101;
         dept = "PG CPAC";
         sal = 60000;  
        cout<<"Inside derived class employee constructor"<<endl;
    }

    void display()
    {
        cout<<"Derived Class"<<endl;
        cout<<"Employee Id: "<<empId<<endl;
        cout<<"Employee Department: "<<dept<<endl;
        cout<<"Employee Salary: "<<sal<<endl;
    }

    ~employee()
    {
        cout<<"Inside derived class employee destructor"<<endl;
    }

};
int main()
{
    person *p = new employee;
    employee *eptr = dynamic_cast<employee*>(p);
    eptr -> display();
    
}