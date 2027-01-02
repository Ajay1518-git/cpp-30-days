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

        cout << "Operation: " << operation << endl;
        cout << "Amount: " << amount << endl;
    }
        return 0;
}
        