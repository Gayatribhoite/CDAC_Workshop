#include<iostream>
using namespace std;

class Employee
{
    string name, dept, contactDetails;
    int employeeId;
    double salary;

public:

    Employee()
    {
        name = "OM";
        employeeId = 100;
        dept = "PG-CPAC";
        salary = 50000;
        contactDetails = "12345";
    }

    Employee(string n, int id, string d, double s, string c)
    {
        name = n;
        employeeId = id;
        dept = d;
        salary = s;
        contactDetails = c;
    }

    void accept()
    {
        cin >> name >> employeeId >> dept >> salary >> contactDetails;
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Employee ID: " << employeeId << endl;
        cout << "Dept: " << dept << endl;
        cout << "Salary: " << salary << endl;
        cout << "Contact: " << contactDetails << endl;
    }

    void setName(string n)
    {
        name = n;
    }

    string getName()
    {
        return name;
    }

    void setEmployeeId(int id)
    {
        employeeId = id;
    }

    int getEmployeeId()
    {
        return employeeId;
    }

    void setDept(string d)
    {
        dept = d;
    }

    string getDept()
    {
        return dept;
    }

    void setSalary(double s)
    {
        salary = s;
    }

    double getSalary()
    {
        return salary;
    }

    void setContactDetails(string c)
    {
        contactDetails = c;
    }

    string getContactDetails()
    {
        return contactDetails;
    }
};

int main()
{
    int choice;
    cin >> choice;

    Employee e1;

    switch(choice)
    {
        case 1:
            e1.display();
            break;

        case 2:
        {
            string n, d, c;
            int id;
            double s;

            cin >> n >> id >> d >> s >> c;

            Employee e2(n, id, d, s, c);
            e2.display();
            break;
        }

        case 3:
            e1.setName("Priya");
            e1.setEmployeeId(102);
            e1.setDept("HR");
            e1.setSalary(45000);
            e1.setContactDetails("9123456780");

            cout << "Name: " << e1.getName() << endl;
            cout << "Employee Id: " << e1.getEmployeeId() << endl;
            cout << "Dept: " << e1.getDept() << endl;
            cout << "Salary: " << e1.getSalary() << endl;
            cout << "Contact: " << e1.getContactDetails() << endl;
            break;

        case 4:
            e1.accept();
            e1.display();
            break;

        case 5:
        {
            double oldSalary, newSalary;

            cin >> oldSalary >> newSalary;

            e1.setSalary(oldSalary);

            cout << "Old Salary: " << e1.getSalary() << endl;

            e1.setSalary(newSalary);

            cout << "Updated Salary: " << e1.getSalary() << endl;
            break;
        }
    }

    return 0;
}
