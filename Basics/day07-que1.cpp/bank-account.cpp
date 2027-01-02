#include <iostream>
using namespace std;

class BankAccount {
    private:
    int balance;
    int declinedWithdrawals;

    public:
     
    void setBalance(int initialBalance) {
        balance = initialBalance;
        declinedWithdrawals = 0;
    }

    void deposit(int amount) {
        balance += amount;
    }

    void withdraw(int amount) {
        if (balance >= amount) {
            balance -= amount;

        }
        else {
            declinedWithdrawals++; 
        }
    }

    void showBalance() {
        cout << balance << " " << declinedWithdrawals << endl;
    }

};

int main() {
    int initialBalance, n;
    cin >> initialBalance >> n;
    BankAccount account;
    account.setBalance(initialBalance);

    for(int i = 0; i < n; i++) {
        int amount;
        char Operation;
        cin >> Operation >> amount;
        if(Operation == 'D') {
            account.deposit(amount);
        }
        else if(Operation == 'W') {
            account.withdraw(amount);
        }
    }
        account.showBalance();

    return 0;
}