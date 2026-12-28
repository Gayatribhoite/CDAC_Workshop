#include <iostream>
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
        cout<<"Inside the class point constructor"<<endl;
    }

    void accept()
    {
        cout<<"Enter X: "<<endl;
        cin>>x;
        cout<<"Enter Y: "<<endl;
        cin>>y;
    }

    void display()
    {
        cout<<"X = "<<x<<endl;
        cout<<"Y = "<<y<<endl;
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

     void setY(int b)
    {
        y=b;
    }
};

int main()
{
    point p1;
    cout<<"p1 X = "<<p1.getX()<<endl;
    cout<<"p1 Y = "<<p1.getY()<<endl;

    cout<<"After Modification"<<endl;

    p1.setX(100);
    p1.setY(200);

    cout<<"p1 X = "<<p1.getX()<<endl;
    cout<<"p1 Y = "<<p1.getY()<<endl;



}