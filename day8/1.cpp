#include <iostream>
#include <iomanip>
using namespace std;

class Car
{
    private:
        string licensePlateNo, carName, brand;
        double price;

    public:
        Car(string l, string n, string b, double p)
        {
            licensePlateNo = l;
            carName = n;
            brand = b;
            price = p;
        }

        void accept()
        {
            cin >> licensePlateNo;
            cin >> carName;
            cin >> brand;
            cin >> price;
        }

        double calculateDiscount()
        {
            if(price >= 1000000)
                return price * 0.10;
            else
                return price * 0.05;
        }

        void display()
        {
            double discount = calculateDiscount();
            double finalPrice = price - discount;

            cout << fixed << setprecision(0);
            cout << "Discount = " << discount << endl;
            cout << "Final Price = " << finalPrice << endl;
        }

        ~Car()
        {
        }
};

int main()
{
    int choice;
    cin >> choice;

    Car *c = new Car("", "", "", 0);

    c->accept();
    c->display();

    delete c;

    return 0;
}
