#include<iostream>
using namespace std;

class date
{
    private:
    int dd;
    int mm;
    int yy;
    public:
    date()
    {
        dd=06;
        mm=04;
        yy=2007;
        cout<<"Inside the dependency class constructor"<<endl;
       // cout<<"Date: "<<dd<<"/"<<mm<<"/"<<yy<<endl;
    }
    void display()
    {
        cout<<"Date: "<<dd<<"/"<<mm<<"/"<<yy<<endl;
    }
    ~date()
    {
        cout<<"Inside the dependency class destructor"<<endl;
    }
};
class person
{
    private:
    string name;
    string add;
    date dob;
    public:
    person()
    {
        name="Priya";
        add="Kolhapur";
        cout<<"inside the dependent class constructor"<<endl;
    }
    void print()
    {
        cout<<"Person Name: "<<name<<endl;
        cout<<"Person Adddress: "<<add<<endl;
        cout<<"Date of Birth: ";
        dob.display();

    }
    ~person()
    {
        cout<<"inside the dependent class destructor"<<endl;
    }

};
int main()
{
    person p1;
    p1.print();
}