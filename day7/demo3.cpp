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

    point(int x,int y)
    {
        this->x = x;
        this->y = y;
    }

    void accept()
    {
        cout<<"Enter X: "<<endl;
        cin>>this->x;
        cout<<"Enter Y: "<<endl;
        cin>>this->y;
    }

    void display()
    {
        cout<<"X = "<<this->x<<endl;
        cout<<"Y = "<<this->y<<endl;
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
    point p1(100,200);
    point p2(30,40);
    
    cout<<"object p1"<<endl;
    p1.display();
    cout<<"object p2"<<endl;
    p2.display();

    


}