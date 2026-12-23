#include<iostream>
using namespace std;


int calcArea(int side)
{
    return side*side;
}


int calcArea(int length, int breadth)
{
    return length*breadth;
}


double calcArea(double radius)
{
    return 3.14*radius*radius;
}


int main()
{
    int side,length,breadth;
    double radius;
    int choice;
    
    cout<<"Enter Choice: ";
    cin>>choice;
    
    switch (choice)
    {
        case 1:
            cin>>side;
            cout<<"Area of Square = "<<calcArea(side)<<endl;
            break;
        case 2:
            cin>>length>>breadth;
            cout<<"Area of Rectangle = "<<calcArea(length,breadth)<<endl;
            break;
        case 3:
            cin>>radius;
            cout<<"Area of Circle = "<<calcArea(radius)<<endl;
            break;
        case 4:
            cin>>side;
            cout<<"Area of Square = "<<calcArea(side)<<endl;
            break;
        case 5:
            cin>>radius;
            cout<<"Area of Circle = "<<calcArea(radius)<<endl;
            break;
            
    }

    

    return 0;
}
