#include <iostream>
#include <string>
using namespace std;

// Define the BankAccount class
class BankAccount {
private:
    string accountHolderName;  // Account holder's name
    int accountNumber;         // Account number
    double balance;            // Account balance

public:
    // Constructor to initialize a BankAccount object
    BankAccount(string name, int number, double initialBalance) {
        accountHolderName = name;
        accountNumber = number;
        balance = initialBalance;
    }

    // Method to deposit money into the account
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << amount << " deposited successfully.\n";
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    // Method to withdraw money from the account
    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << amount << " withdrawn successfully.\n"<<endl;
        } else if (amount > balance) {
            cout << "Insufficient balance.\n"<<endl;
        } else {
            cout << "Invalid withdrawal amount.\n"<<endl;
        }
    }

    // Method to display the account details
    void display() const {
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber <<endl;
        cout << "Balance: $" << balance << endl;
    }
};

// Main function
int main() {
    // Create multiple BankAccount objects
    BankAccount account1("Alice", 1001, 500.00);
    BankAccount account2("Bob", 1002, 1000.00);
    BankAccount account3("Charlie", 1003, 750.00);

    // Perform deposit operations
    account1.deposit(200.00);
    account2.deposit(150.00);
    account3.deposit(300.00);

    // Perform withdrawal operations
    account1.withdraw(100.00);
    account2.withdraw(1200.00);  // This will show insufficient balance
    account3.withdraw(250.00);

    // Display the final state of each account
    cout << "\nFinal account details:\n"<<endl;
    account1.display();
    account2.display();
    account3.display();

    return 0;
}
