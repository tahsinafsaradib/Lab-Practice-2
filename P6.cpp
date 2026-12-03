#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;

public:
    BankAccount(double bal = 0.0) : balance(bal) {}

    BankAccount operator+(const BankAccount& other) const {
        return BankAccount(this->balance + other.balance);
    }

    double getBalance() const {
        return balance;
    }
};

int main() {
    BankAccount acc1(1500.50);
    BankAccount acc2(2450.25);

    BankAccount total = acc1 + acc2;
    cout << "Combined Balance: $" << total.getBalance() << endl;

    return 0;
}