#include<iostream>
using namespace std;

int main()
{
    int n1 = 11.23;
    double dn1 = static_cast<double>(n1);
    cout<<"dn1 = "<<dn1<<endl;

    int n2 = 56;
    int *ptr = &n2;
    cout<<"Value at ptr: "<<*ptr<<endl;

    char *cptr = (char*)cptr;
    cout<<"Value at cptr: "<<*cptr<<endl;
    
}