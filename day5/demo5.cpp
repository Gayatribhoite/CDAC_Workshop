#include<iostream>
using namespace std;

namespace ns1
{
    int num1=30;
    void hi()
    {
        cout<<"Hello"<<endl;
    }
}

namespace ns2
{
    int num1=40;

    namespace nesns2
    {
        int num1=50;
    }
} 

int main()
{
    int num1=10;
   // int num1=20;
    cout<<"num1: "<<num1<<endl;
    cout<<"namespace ns1 num1: "<<ns1::num1<<endl;
    cout<<"namespace ns2 num1: "<<ns2::num1<<endl;
    ns1::hi();
    cout<<"namespace ns2 nesns2 num1: "<<ns2::nesns2::num1<<endl;
}