#include <iostream>
using namespace std;

template<class T>
class point
{
    T x;
    T y;
    public:

     point()
     {
         x = 10;
         y = 11;

     }

    point(T a,T b)
    {
        x = a;
        y =b;
    }

    void display()
    {
        cout<<"X = "<<x<<endl;
        cout<<"Y = "<<y<<endl;
    }
};

int main()
{
    point<int>p1(15,11);
    cout<<"Object p1"<<endl;
    p1.display();
    point<double>p2(10.56,11.29);
    cout<<"Object p2"<<endl;
    p2.display();
}