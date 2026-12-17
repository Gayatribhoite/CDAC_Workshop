#include<iostream>
using namespace std;

int main()
{
    int num1 = 10;
    int * ptr = &num1;

    cout<<"address of num1 = "<<&num1<<endl;
    cout<<"ptr = "<<ptr<<endl;
    printf("\n address of num1 = %u",&num1);
    printf("\n ptr = %u\n",ptr);
    cout<<"value at pointer ptr = "<<* ptr<<endl;
}