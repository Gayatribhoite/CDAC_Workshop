#include<iostream>
using namespace std;

int main()
{
    int arr[5]={21,23,34,45,56};
    int *ptr=arr;

    printf("ptr = %u",ptr);
    printf("\n ptr = %u",*ptr);  
    ptr++;
    printf("\n ptr = %u",ptr);
    printf("\n ptr = %u",*ptr); 
    ptr=ptr+2; 
    printf("\n ptr = %u",ptr);
    printf("\n ptr = %u",*ptr);
    ptr=ptr+3; 
    printf("\n ptr = %u",ptr);
    printf("\n ptr = %u",*ptr);
    ptr=ptr+4;
    printf("\n ptr = %u",ptr);
    printf("\n ptr = %u",*ptr); 

    return 0;
}