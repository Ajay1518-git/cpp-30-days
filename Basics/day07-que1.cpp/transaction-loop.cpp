#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of transactions: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        int amount;
        cout << "Enter transaction amount: ";
        cin >> amount;

        cout << "Transaction " << i << ": " << amount << endl; 
    }
    return 0;
}