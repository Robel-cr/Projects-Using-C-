#include <iostream>
using namespace std;

int main()
{
    string name;
    int choice;
    float balance = 1000;
    float amount;

    cout << "===== BANK SYSTEM =====" << endl;

    cout << "Enter your name: ";
    cin >> name;

    cout << "\n1. Check Balance" << endl;
    cout << "2. Deposit Money" << endl;
    cout << "3. Withdraw Money" << endl;

    cout << "\nEnter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        cout << "\nAccount Holder: " << name << endl;
        cout << "Current Balance: " << balance << endl;
    }

    else if (choice == 2)
    {
        cout << "\nEnter amount to deposit: ";
        cin >> amount;

        balance = balance + amount;

        cout << "New Balance: " << balance << endl;
    }

    else if (choice == 3)
    {
        cout << "\nEnter amount to withdraw: ";
        cin >> amount;

        if (amount <= balance)
        {
            balance = balance - amount;

            cout << "Withdrawal Successful" << endl;
            cout << "Remaining Balance: " << balance << endl;
        }
        else
        {
            cout << "Insufficient Balance" << endl;
        }
    }

    else
    {
        cout << "Invalid Choice" << endl;
    }

    return 0;
}