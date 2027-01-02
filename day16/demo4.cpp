#include<iostream>
using namespace std;

template <typename T,typename P>

P sum(T n1,P n2)
{
    return (double) n1+n2;
}

int main()
{
    double dvar;
    dvar = sum<int , double>(10,22.33);
    cout<<"Dvar = "<<dvar<<endl;
}