#include<iostream>
using namespace std;

void print(int *ptr)
{
    for(int i=0;i<5;i++)
    cout<<" "<<ptr[i];
}

void display(int arr[5])
{
    for(int i=0;i<5;i++)
    cout<<" "<<arr[i];
    cout<<"in display() size of array: "<<sizeof(arr)<<endl;
}
int main()
{
    int arr[]={21,23,34,45,56};
    print(arr);
    cout<<"in main() size of array: "<<sizeof(arr)<<endl;    
    display(arr);
    
}