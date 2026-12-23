#include<iostream>
using namespace std;

void accept(int a[], int n)
{
    cout << "Enter array elements: ";
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
}

void display(int a[], int n)
{
    for(int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
}

void reverse(int a[], int n)
{
    int temp;

    for(int i = 0; i < n/2; i++)
    {
        temp = a[i];
        a[i] = a[n-i-1];
        a[n-i-1] = temp;
    }
}

int main()
{
    int n, a[100];

    cout << "Enter size: ";
    cin >> n;

    if(n <= 0 || n > 100)
    {
        cout << "Invalid size";
        return 0;
    }

    accept(a, n);

    cout << "Original array: ";
    display(a, n);

    reverse(a, n);

    cout << "\nReversed array: ";
    display(a, n);

    return 0;
}