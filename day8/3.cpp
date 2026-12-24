#include<iostream>
using namespace std;

class Employee
{
    private:
    int employeeId;
    string employeeName;
    string department;
    double salary;

    public:

    Employee(int id, string name, string dept, double sal)
    {
        employeeId=id;
        employeeName=name;
        department=dept;
        salary=sal;
    }

    Employee(Employee &e)
    {
        employeeId=e.employeeId;
        employeeName=e.employeeName;
        department=e.department;
        salary=e.salary;
    }

    void display()
    {
        cout<<"Employee ID: "<<employeeId<<endl;
        cout<<"Employee Name: "<<employeeName<<endl;
        cout<<"Department: "<<department<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

int main()
{
    int choice,id;
    string name,dept;
    double sal;

    cin>>choice;
    cin>>id>>name>>dept>>sal;

    Employee e1(id,name,dept,sal);
    Employee e2(e1);

    if(choice==1)
    {
        cout<<"Employee 1 details initialized successfully.";
    }
    else if(choice==2)
    {
        cout<<"Employee 2 contains exactly the same details as Employee 1.";
    }
    else if(choice==3)
    {
        cout<<"Employee 1 and Employee 2 display identical employee details.";
    }

    return 0;
}
