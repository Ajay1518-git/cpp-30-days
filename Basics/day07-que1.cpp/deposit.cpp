#include <iostream>
using namespace std;

class BankAccount {
    private:
     int balance = 1000;

     public:
     void deposit(int amount) {
        balance = balance + amount;
     }

     void showBalance() {
        cout << "Balance: " << balance << endl;
     }

};

int main() {
    BankAccount account1;
    BankAccount account2;
    account1.deposit(500);
    account1.showBalance();
    account2.deposit(1500);
    account2.showBalance();

    return 0;
}