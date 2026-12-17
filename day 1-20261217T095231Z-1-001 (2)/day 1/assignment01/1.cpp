#include<iostream>
#include<iomanip>
int main()
{
    int emp_id;
    char emp_name[100];
    double basic_salary,bonus,total_salary;

    std::cout<<"Enter Employee Id:";
    std::cin>>emp_id;
    std::cout<<"Enter Employee Name:";
    std::cin>>emp_name;
    std::cout<<"Enter Basic Salary:";
    std::cin>>basic_salary;
    std::cout<<"Enter Bonus:";
    std::cin>>bonus;

    total_salary = basic_salary + bonus;

    std::cout<<std::fixed<<std::setprecision(2)<<total_salary<<std::endl;

    std::cout<<"Enter Employee Details"<<std::endl;
    std::cout<<"Employee Id: "<<emp_id<<std::endl;
    std::cout<<"Employee Name: "<<emp_name<<std::endl;
    std::cout<<"Basic Salary: "<<basic_salary<<std::endl;
    std::cout<<"Bonus: "<<bonus<<std::endl;
    std::cout<<"Total Salary: "<<total_salary<<std::endl;







}