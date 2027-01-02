#include <iostream>
using namespace std;

class BankAccount {
    private:
    int balance = 2000;

    public:
    void withdraw(int amount) {
        if(balance >= amount){
            balance = balance - amount;
        }
        else {
            cout << "Insufficient balance" << endl;
        }
    }

    void showBalance() {
        cout << "Balance: " << balance << endl;
    }
};

int main() {
    BankAccount account1;
    BankAccount account2;
    account1.withdraw(500);
    account2.withdraw(2500);
    account1.showBalance();
    account2.showBalance();

    return 0;
}
    