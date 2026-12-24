#include<iostream>
using namespace std;

class point
{
    private:
    const int x;
    mutable int y;
    public:

    point():x(10)
    {
        y=20;
        cout<<"Inside the constructor of point class"<<endl;
    }
    point(int x,int y):x(x)
    {
        this->y=y;
        cout<<"Inside the constructor of point class"<<endl;
    }
    void display()
    {
        cout<<"X: "<<this->x<<endl;
        y++;
        cout<<"Y: "<<this->y<<endl;
    }
    void hi()const
    {
        cout<<"hello everyone"<<endl;
    }
    void print()const
    {
        //x++;
        cout<<"X: "<<x<<endl;
        y++;
        cout<<"Y: "<<y<<endl;
        hi(); 

    }

};
int main()
{
    const point p1(100,200);
    p1.print();
}