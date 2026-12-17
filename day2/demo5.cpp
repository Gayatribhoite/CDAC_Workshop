#include<iostream>
using namespace std;
//it returns only one function of product

int sumpro(int a,int b)
{
    int sum = a + b;
    int pro = a * b;
    return sum,pro;
}

int main()
{
    int  res = sumpro(10,20);
    cout<<"res = "<<res<<endl;
}