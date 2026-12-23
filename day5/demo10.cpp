#include<iostream>
using namespace std;
inline void sum(int num1,int num2)
{
    cout<<"sum of num1 & num2:"<<num1+num2<<endl;
}

int main()
{
    int num1 = 10;
    int num2 = 45;
    sum(num1,num2);
}