#include <iostream>
using namespace std;

class BankAccount {
    private:
    int balance = 2000;
    int declinedWithdrawls = 0;

    public:
    void withdraw(int amount) {
        if(balance >= amount){
            balance = balance - amount;
        }
        else {
            cout << "Insufficient balance" << endl;
            declinedWithdrawls++;
        }
    }

    void showBalance() {
        cout << "Balance: " << balance << endl;
    }

    void showDeclinedWithdrawals() {
        cout << "Declined Withdrawals: " << declinedWithdrawls << endl;
    }
};
    
int main() {
    BankAccount account1;
    BankAccount account2;
    account1.withdraw(500);
    account2.withdraw(2500);
    account2.withdraw(3000);
    account1.showBalance();
    account2.showBalance();
    account1.showDeclinedWithdrawals();
    account2.showDeclinedWithdrawals();
    return 0;
}
    