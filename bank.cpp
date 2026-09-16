#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNo;
    float balance;

public:
    void setData(int acc, float bal) {
        accountNo = acc;
        balance = bal;
    }

    void deposit(float amount) {
        balance = balance + amount;
    }

    void withdraw(float amount) {
        if (amount <= balance) {
            balance = balance - amount;
        } else {
            cout << "Insufficient balance" << endl;
        }
    }

    void display() {
        cout << "Account No: " << accountNo << endl;
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount b;

    b.setData(101, 5000);

    b.deposit(2000);
    b.withdraw(1000);

    b.display();

    return 0;
}