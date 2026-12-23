#include<iostream>
using namespace std;
//accessing array element using pointer notation

int main()
{
    int arr[5]={21,23,34,45,56};
    cout<<"1st array element: "<<*(arr+0)<<endl;
    cout<<"2nd array element: "<<*(arr+1)<<endl;
    cout<<"3rd array element: "<<*(arr+2)<<endl;
    cout<<"4th array element: "<<*(arr+3)<<endl;
    cout<<"5th array element: "<<*(arr+4)<<endl;
    
   
   
    
    return 0;
}