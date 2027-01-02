#include <iostream>
using namespace std;

class BankAccount {
    private:
    int balance;
public:
void setBalance(int amount) {
    balance = amount;
}
void showBalance() {
    cout << "Balance: " << balance << endl; 
}

};

int main() {
    BankAccount account1;
    BankAccount account2;
    account1.setBalance(1000);
    account2.setBalance(2000);
    account1.showBalance();
    account2.showBalance();

    return 0;
}

