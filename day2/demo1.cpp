#include<iostream>
using namespace std;

int main()
{
    int num1;
    cout<<"enter the valid integer value of num1:";
    while(!(cin>>num1))
    {
        cout<<"invalid input,please reenter valid input value of num1"<<endl;
        cin.clear();
        cin.ignore(2147483647,'\n');
    }
    cout<<"you entered:"<<num1<<endl;
    return 0;
}