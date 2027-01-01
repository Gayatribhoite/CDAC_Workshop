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
         add = "Pune";
         cout<<"Inside parent class person constructor"<<endl;
     }

     void display()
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

class employee 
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
    person *p = new person;
    employee *eptr = static_cast<employee*>(p);
    //it is not ok when there is no inheritance
}