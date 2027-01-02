#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of transactions: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        int amount;
        char operation;

        cin >> operation >> amount;

        if(operation == 'D') {
            cout << "Deposited amount: " << amount << endl;
        } 
        else if(operation == 'W') {
            cout << "Withdrawn amount: " << amount << endl;
        }
        else {
            cout << "No transaction performed" << endl;
        }
    }
        return 0;
}
        