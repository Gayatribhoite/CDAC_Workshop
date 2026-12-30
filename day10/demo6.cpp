#include<iostream>
using namespace std;

class Point
{

        int x; 
        int  y;  
    public:
        Point()
        {
            x=10;
            y= 20;
        }
          
        Point(int a , int b)
        {
            x=a;
            y=b;
        } 

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;

        }
        friend Point operator++(Point & p1 , int);
};


Point operator++(Point & p1 , int)
{
   
           p1.x++;
        
           p1.y++;
        
           return p1;

}

int main()
{         
    Point p1(11,22);
    cout<<"p1 before post increment=>"<<endl;
    p1.display();
    p1++; 

    cout<<"p1 after post increment=>"<<endl;
    p1.display();
}