#include <iostream>
using namespace std;

int main()
{
    int * ptr = new int[6];

    for(int i=0;i<6;i++)
    cout<<" "<<ptr[i]<<endl;
    ptr[0]= 10;
    ptr[1]= 20;
    ptr[2]= 30;
    ptr[3]= 40;
    ptr[4]= 50;
    ptr[5]= 60;

    cout<<"after modification"<<endl;
    for(int i=0;i<6;i++)
    cout<<" "<<ptr[i];
    delete [] ptr;
}
#include <iostream>
#include <string>
using namespace std;

class Toy
{
    private:
        int toyId;
        string toyName;
        double price;

    public:
        Toy(int id, string name, double p)
        {
            toyId = id;
            toyName = name;
            price = p;
        }

        friend double calculateTotalPrice(Toy t1, Toy t2);
        friend void displayToyDetails(Toy t);
};

void displayToyDetails(Toy t)
{
    cout << "Toy ID: " << t.toyId << endl;
    cout << "Toy Name: " << t.toyName << endl;
    cout << "Price: " << t.price << endl;
}

double calculateTotalPrice(Toy t1, Toy t2)
{
    return t1.price + t2.price;
}

int main()
{
    int choice;
    string name1, name2;
    double price1, price2;

    cin >> choice;

    cin.ignore();

    getline(cin, name1);
    cin >> price1;

    cin.ignore();

    getline(cin, name2);
    cin >> price2;

    Toy t1(101, name1, price1);
    Toy t2(102, name2, price2);

    cout << "Total Price = "
         << calculateTotalPrice(t1, t2);

    return 0;
}
