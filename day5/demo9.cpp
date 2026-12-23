#include<iostream>
using namespace std;

void sum(int n1,int n2,int n3=0,int n4=0)
{
    cout<<"sum: "<<n1+n2+n3+n4<<endl;
}
//preference is going to get user defined values
int main()
{
    sum(10,20);
    sum(10,23,45);
    sum(11,2,2,4);
    
}