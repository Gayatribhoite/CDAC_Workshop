#include<iostream>
using namespace std;

class point
{
    private:
    int x;
    int y;
    public:

    point()
    {
        x = 10;
        y = 20;
        cout<<"Inside the constructor of point class"<<endl;
    }

    void accept()
    {
        cout<<"enter the value of x: "<<endl;
        cin>>x;
        cout<<"enter the value of y: "<<endl;
        cin>>y;
        
    }
    void display()
    {
        cout<<"X: "<<x<<endl;
        cout<<"Y: "<<y<<endl;
    }
    int getX()
    {
        return x;
    }
    int getY()
    {
        return y;
    }
    void setX(int a)
    {
        x=a;
    }
    void setY(int a)
    {
        y=a;
    }
    ~point()
    {
        cout<<"inside the destructor of point class"<<endl;
    }
};
int main()
{
    point *ptr = new point;
    ptr->display();
    delete ptr;

}