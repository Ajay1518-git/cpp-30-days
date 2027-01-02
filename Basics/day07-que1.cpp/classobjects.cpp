#include <iostream>
using namespace std;

class BankAccount {
     public:
     int balance;
};

int main() {
    BankAccount account1;
    account1.balance = 5000;

    cout << " Balance: " << account1.balance << endl;
    return 0;
}