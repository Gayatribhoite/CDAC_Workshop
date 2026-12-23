#include<iostream>
#include<iomanip>
#include<iostream>

class employee
{
    string name;
    double salary;
    int empId;
    string dept;

    employee(string name,double salary,int empId,string dept)
    {
        this->name = name;
        this->salary = salary;
        this->empId = empId;
        this->dept = dept;
       
    }
    void display()
    {
        cout<<"Name: "<<this->name<<endl;
        cout<<"Salary: "<<this->salary<<endl;
        cout<<"empId: "<<this->empId<<endl;
        cout<<"Department: "<<this->dept<<endl;
    }

};

int main()
{
   // string name;
    //string dept;
   // double salary;
   // int empId;
   employee e1;
   e1.display();




}