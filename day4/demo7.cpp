#include<iostream>
using namespace std;

struct student
{
    int rollno;
    char sec;
    double per;


void display()
{
    cout<<"Roll No: "<<rollno<<endl;
    cout<<"Section: "<<sec<<endl;
    cout<<"Percentage: "<<per<<endl;
}

void accept()
{
    cout<<"Enter Rollno: "<<endl;
    cin>>rollno;
    cout<<"Enter Section: "<<endl;
    cin>>sec;
    cout<<"Enter Percentage: "<<endl;
    cin>>per;
}
};

int main()
{
    struct student std1;
    std1.accept();
    std1.display();

}