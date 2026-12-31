#include <iostream>
using namespace std;

int main() {

    int n;
    int prod = 1;
    cout << "Enter a number: ";
    cin >> n;

    int i = 1;
    while (i <= 10) {
        cout << n << " x " << i << " = " << n * i << endl;
        i++;
    }
    return 0;
}