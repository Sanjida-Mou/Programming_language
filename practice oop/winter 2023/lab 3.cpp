#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNumber, string accHolderName, double initialBalance)
    {
        accountNumber = accNumber;
        accountHolderName = accHolderName;
        balance = initialBalance;
    }

    BankAccount()
    {
        accountNumber = 0;
        accountHolderName = "";
        balance = 0.0;
    }

    void setAccountHolderName(string name);
    void setBalance(double bal);

    string getAccountHolderName();
    double getBalance();

    void deposit(double amount)
    {
        if (amount > 0)
        {
            balance += amount;
            cout << "Deposit successful. New balance: " << balance << endl;
        }
        else
        {
            cout << "Deposit amount must be positive!" << endl;
        }
    }

    void withdraw(double amount)
    {
        if (amount > 0 && amount <= balance)
        {
            balance -= amount;
            cout << "Withdrawal successful. New balance: " << balance << endl;
        }
        else
        {
            cout << "Insufficient funds or invalid amount!" << endl;
        }
    }

    void displayAccountDetails()
    {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Balance: $" << balance << endl;
    }
};

void BankAccount::setAccountHolderName(string name)
{
    accountHolderName = name;
}

void BankAccount::setBalance(double bal)
{
    if (bal >= 0)
    {
        balance = bal;
    }
    else
    {
        cout << "Balance cannot be negative!" << endl;
    }
}

string BankAccount::getAccountHolderName()
{
    return accountHolderName;
}

double BankAccount::getBalance()
{
    return balance;
}

int main()
{
    BankAccount account1(12345, "John Doe", 500.0);

    account1.displayAccountDetails();

    account1.deposit(150.0);

    account1.withdraw(100.0);

    account1.withdraw(600.0);

    account1.displayAccountDetails();

    BankAccount account2;
    account2.setAccountHolderName("Jane Doe");
    account2.setBalance(1000.0);

    account2.displayAccountDetails();

    return 0;
}


