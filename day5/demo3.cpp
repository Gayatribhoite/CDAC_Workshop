#include<iostream>
using namespace std;

int main()
{
    int num1=10;
    int &refnum1=num1;
    cout<<"num1: "<<num1<<endl;
    cout<<"refnum1: "<<refnum1<<endl;

    refnum1=20;
     cout<<"num1: "<<num1<<endl;
     cout<<"refnum1: "<<refnum1<<endl;

    
}