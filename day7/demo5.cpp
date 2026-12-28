#include <iostream>
using namespace std;

class test
{
    private:
    static int count;
    int temp;
    public:

    test()
    {
        temp = 10;
    }

    void print()
    {
        cout<<"count = "<<++count<<endl;
        cout<<"temp = "<<++temp<<endl;
    }

    static void hi()
    {
        cout<<"Hello Guys"<<endl;
    }

    static void display()
    {
        cout<<"count = "<<++count<<endl;
        hi();
    }
};

int test::count = 10;

int main()
{
    test t1;
    test::display;
    t1.display();
    test t2;
    test::display;
    t2.display();
     
}