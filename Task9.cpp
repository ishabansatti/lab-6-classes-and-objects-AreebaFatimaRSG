#include<iostream>
#include<string>
using namespace std;
class BankAccount {
private:
    string accountNumber;
    double balance;
    int pin;

public:
    BankAccount(string accNum, double bal, int p) {
        accountNumber = accNum;
        balance = bal;
        pin = p;
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
    }

    void withdraw(double amount, int enteredPin) {
        if (enteredPin != pin) {
            cout << "Incorrect PIN!" << endl;
        } else if (amount > balance) {
            cout << "Insufficient balance!" << endl;
        } else if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        } else {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        }
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount account("123456789", 1000.0, 1234);

    cout << "Initial balance: $" << account.getBalance() << endl;

    account.deposit(500.0);
    cout << "Balance after deposit: $" << account.getBalance() << endl;

    account.withdraw(200.0, 1111);
    account.withdraw(200.0, 1234);
    cout << "Balance after withdrawals: $" << account.getBalance() << endl;

    account.withdraw(1500.0, 1234);
    return 0;
}
