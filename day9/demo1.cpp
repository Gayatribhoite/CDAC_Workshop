#include <iostream>
using namespace std;

int main()
{
    int * ptr = new int;
    cout<<"value at pointer: "<<*ptr<<endl;
    *ptr = 20;
    cout<<"value at pointer: "<<*ptr<<endl;

}