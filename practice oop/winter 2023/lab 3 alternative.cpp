#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNum, string accHolderName, double bal)
        : accountNumber(accNum), accountHolderName(accHolderName), balance(bal) {}

    BankAccount() : accountNumber(0), accountHolderName("Unknown"), balance(0.0) {}

    void setAccountHolderName(string name) {
        accountHolderName = name;
    }

    string getAccountHolderName() const {
        return accountHolderName;
    }

    void setBalance(double bal) {
        balance = bal;
    }

    double getBalance() const {
        return balance;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount." << endl;
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else {
            cout << "Invalid withdrawal amount or insufficient balance." << endl;
        }
    }

    void displayAccountDetails() const {
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Holder Name: " << accountHolderName << endl;
        cout << "Balance: $" << balance << endl;
    }
};

int main() {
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
