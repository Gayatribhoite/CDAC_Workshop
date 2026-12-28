#include <iostream>
using namespace std;

class array
{
    int arr[5];
    public:
    array()
    {
        arr[0] = 11;
        arr[1] = 12;
        arr[2] = 13;
        arr[3] = 14;
        arr[4] = 15;
    }
    int operator[](int i)
    {
        if(i<0 || i>=5)
        {
            cout<<"Invalid Index";
            exit(0);
        }
        return arr[i];
    }
};

int main()
{
    array a;
    cout<<"Element in array at index 6: "<<a[5];
}