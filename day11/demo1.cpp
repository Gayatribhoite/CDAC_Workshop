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
    }

    point(int a,int b)
    {
         x = a;
         y = b;
    }

    void accept()
    {
        cout<<"Enter value of x: "<<endl;
        cin>>x;
        cout<<"Enter value of y: "<<endl;
        cin>>y;
    }

    void display()
    {
        cout<<"X = "<<x<<endl;
        cout<<"X = "<<x<<endl;
    }

    friend istream& operator>>(istream&,point&);
    friend ostream& operator<<(ostream&,point&);
};

istream& operator>>(istream& is,point& p1)
{
    is>>p1.x>>p1.y;
    return is;
}

 ostream& operator<<(ostream& os,point& p1)
{
    os<<"("<<p1.x<<","<<p1.y<<")";
    return os;
}

int main()
{
    point p1;
    cout<<"Enter the values of x and y: "<<endl;
    cin>>p1;
    cout<<p1;
}