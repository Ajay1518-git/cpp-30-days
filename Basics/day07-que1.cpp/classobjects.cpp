#include <iostream>
using namespace std;

class BankAccount {
    public:
    int balance;
};

int main() {
    BankAccount account1;
    BankAccount account2;

    account1.balance = 5000;
    account2.balance = 2400;

    cout << "Account 1 balance: " << account1.balance << endl;
    cout << "Account 2 balance: " << account2.balance << endl;
    
    return 0;
}