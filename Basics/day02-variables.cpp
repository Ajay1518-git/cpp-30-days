#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    float a = 5.1234567789;
    double b = 5.1234567789;
    
    cout << setprecision(10);
    cout << a << endl;
    cout << b << endl;
    return 0;
}