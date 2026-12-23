#include<iostream>
using namespace std;


struct person
{   
    char name[100];
    char address[100];
    int age;
    private:

    void accept()
{
    cout<<"Enter Person name: "<<endl;
    cin>>name;
    do{
    cout<<"Enter Person age: "<<endl;
    cin>>age;
    if (age<=0)
    cout<<"invalid age:"<<endl;
    }while (age<=0);
    cout<<"Enter Person address: "<<endl;
    cin>>address;
    
}

void display()
{
    cout<<"Person Name: "<<name<<endl;
    cout<<"Person Age: "<<age<<endl;
    cout<<"Person Address: "<<address<<endl;
}
    
    
};

int main()
{
    struct person p1;
    p1.accept();
    p1.display();
}

