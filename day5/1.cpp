#include<iostream>
using namespace std;

namespace company
{
    namespace operation
    {
        void display()
        {
            cout<<"Welcome to the Company!"<<endl;
            cout<<"Company Operations"<<endl;
            cout<<"Company CEO: Namrata Negrale"<<endl;
            cout<<"Company Manager: Gayatri Bhoite"<<endl;
        }
    }
}

int main()
{
    company::operation::display();
}