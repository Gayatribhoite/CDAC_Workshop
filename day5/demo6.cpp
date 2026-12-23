#include<iostream>
using namespace std;

int num=20;
int main()
{
    int num=10;
    cout<<"local num: "<<num<<endl;
    cout<<"global num: "<<::num<<endl;
    
}