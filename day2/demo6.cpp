#include<iostream>
using namespace std;


void sumpro(int *a,int *b,int *s,int *p)
{
    *s = *a + *b;
    *p = *a * *b;
   // return sum,pro;
}

int main()
{
    int  num1 = 10,num2 =20;
    int sum,pro;
    sumpro(&num1,&num2,&sum,&pro);

    cout<<"sum = "<<sum<<endl;
    cout<<"pro = "<<pro<<endl;
}