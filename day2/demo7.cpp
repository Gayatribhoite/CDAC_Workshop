#include<iostream>
using namespace std;

int main()
{
    int num1 = 10;
    int * ptr = &num1;

    int ** dptr = &ptr;

     printf("\n dptr = %u",dptr);
     printf("\n value at dptr  = %u", *dptr);
     printf("\n value at value at dptr = %u", **dptr);

}