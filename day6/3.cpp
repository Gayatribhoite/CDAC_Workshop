#include<iostream>
#include<iomanip>
using namespace std;

class BankAccount
{
    int accountNumber;
    string accountHolderName;
    double balance;

public:

    BankAccount()
    {
        accountNumber = 0;
        accountHolderName = "";
        balance = 0.0;
    }

    void setAccountNumber(int n)
    {
        accountNumber = n;
    }

    int getAccountNumber()
    {
        return accountNumber;
    }

    void setAccountHolderName(string name)
    {
        accountHolderName = name;
    }

    string getAccountHolderName()
    {
        return accountHolderName;
    }

    void setBalance(double b)
    {
        balance = b;
    }

    double getBalance()
    {
        return balance;
    }
};

int main()
{
    int choice;
    cin >> choice;

    BankAccount b1;

    switch(choice)
    {
        case 1:
        {
            int n;
            string name;
            double b;

            cin >> n >> name >> b;

            b1.setAccountNumber(n);
            b1.setAccountHolderName(name);
            b1.setBalance(b);

            cout << "Account Number: " << b1.getAccountNumber() << endl;
            cout << "Holder Name: " << b1.getAccountHolderName() << endl;
            cout << "Balance: " << fixed << setprecision(2) << b1.getBalance();
            break;
        }

        case 2:
        {
            int n;
            string name;
            double b;

            cin >> n >> name >> b;

            b1.setAccountNumber(n);
            b1.setAccountHolderName(name);
            b1.setBalance(b);

            cout << "Account Number: " << b1.getAccountNumber() << endl;
            cout << "Holder Name: " << b1.getAccountHolderName() << endl;
            cout << "Balance: " << fixed << setprecision(2) << b1.getBalance();
            break;
        }

        case 3:
        {
            int n;
            string name;
            double b;

            cin >> n >> name >> b;

            b1.setAccountNumber(n);
            b1.setAccountHolderName(name);
            b1.setBalance(b);

            cout << "Account Number: " << b1.getAccountNumber() << endl;
            cout << "Holder Name: " << b1.getAccountHolderName() << endl;
            cout << "Balance: " << fixed << setprecision(2) << b1.getBalance();
            break;
        }

        case 4:
        {
            double oldBalance, newBalance;

            cin >> oldBalance >> newBalance;

            b1.setBalance(oldBalance);
            cout << "Old Balance: " << fixed << setprecision(2)
                 << b1.getBalance() << endl;

            b1.setBalance(newBalance);
            cout << "New Balance: " << fixed << setprecision(2)
                 << b1.getBalance();
            break;
        }

        case 5:
        {
            int n;
            cin >> n;

            b1.setAccountNumber(n);

            cout << b1.getAccountNumber();
            break;
        }

        case 6:
        {
            string name;
            cin >> name;

            b1.setAccountHolderName(name);

            cout << b1.getAccountHolderName();
            break;
        }

        case 7:
        {
            cout << "Account Number: " << b1.getAccountNumber() << endl;
            cout << "Holder Name: " << b1.getAccountHolderName() << endl;
            cout << "Balance: " << fixed << setprecision(2)
                 << b1.getBalance();
            break;
        }
    }

    return 0;
}