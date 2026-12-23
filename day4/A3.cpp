#include <iostream>
using namespace std;

// Function to find length
int findLength(char str[])
{
    int i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    return i;
}

// Function to check palindrome
void checkPalindrome(char str[])
{
    int len = findLength(str);
    int flag = 1;

    for (int i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - i - 1])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        cout << "String is Palindrome" << endl;
    else
        cout << "String is Not Palindrome" << endl;
}

// Function to count vowels
int countVowels(char str[])
{
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        char ch = str[i];

        if (ch == 'a' || ch == 'e' || ch == 'i' ||
            ch == 'o' || ch == 'u' || ch == 'A' ||
            ch == 'E' || ch == 'I' || ch == 'O' ||
            ch == 'U')
        {
            count++;
        }
    }
    return count;
}

// Function to convert into uppercase
void convertUppercase(char str[])
{
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - 32;
        }
    }

    cout << "Uppercase String = " << str << endl;
}

int main()
{
    char str[100];
    int choice;

    cout << "Enter a string: ";
    cin.getline(str, 100);

    do
    {
        cout << "\n===== STRING MANIPULATION MENU =====";
        cout << "\n1. Find Length of String";
        cout << "\n2. Check Whether String is Palindrome";
        cout << "\n3. Count Vowels in String";
        cout << "\n4. Convert String into Uppercase";
        cout << "\n5. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Length of String = "
                     << findLength(str) << endl;
                break;

            case 2:
                checkPalindrome(str);
                break;

            case 3:
                cout << "Number of Vowels = "
                     << countVowels(str) << endl;
                break;

            case 4:
                convertUppercase(str);
                break;

            case 5:
                cout << "Program Terminated.";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while (choice != 5);

    return 0;
}                                           