#include<iostream>
using namespace std;

int main()
{
    const int n1 = 10;
    ///n1 = 20; we can't do this
    const int *ptr = &n1;
    cout<<"value at ptr = "<<*ptr<<endl;
    //*ptr = 20;
    int *ptr2 = const_cast<int*>(ptr);
    cout<<"value at ptr2 = "<<*ptr2<<endl;
    *ptr2 = 25;
    cout<<"value at ptr2 = "<<*ptr2<<endl;


}