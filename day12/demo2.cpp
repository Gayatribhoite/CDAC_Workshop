#include <iostream>
using namespace std;

class A
{
    public:
    A()
    {
        cout<<"Inside a base class A constructor"<<endl;
    }
    ~A()
    {
        cout<<"Inside a base class A destructor"<<endl;
    }
};

class B:virtual public A //inside a virtual base class 
{
    public:
    B()
    {
        cout<<"Inside a class B constructor"<<endl;
    }
    ~B()
    {
        cout<<"Inside a class B destructor"<<endl;
    }
};

class C:virtual public A
{
    public:
    C()
    {
        cout<<"Inside a class C constructor"<<endl;
    }
    ~C()
    {
        cout<<"Inside a class C destructor"<<endl;
    }
};

class D:public B,public C //inside indirect derived class
{
    public:
    D()
    {
        cout<<"Inside a indirect derived class D constructor"<<endl;
    }
    ~D()
    {
        cout<<"Inside a indirect derived class D destructor"<<endl;
    }
};
int main()
{
    D d1;
}