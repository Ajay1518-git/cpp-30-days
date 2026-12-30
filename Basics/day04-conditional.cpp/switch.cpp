#include <iostream>
using namespace std;

int main() {

    int num1, num2;
    int choice;

    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    cout << "Choose an operation to perform(1=add, 2=subtract, 3=multiply, 4=divide): ";
    cin >> choice;

    switch(choice) {
        case 1:
        cout << "The sum is: " << num1 + num2 << endl;
        break;
        case 2:
        cout << "The difference is: " << num1 - num2 << endl;
        break;
        case 3:
        cout << "The product is: " << num1 * num2 << endl;
        break;
        case 4:
        if (num2 != 0) {
            cout << "The quotient is: " << num1 / num2 << endl;
        }
        else {
            cout << "Error! Division by zero not allowed. " << endl;
        }
        break;
        default:
        cout << "Invalid choice! " << endl;
    }
    return 0;
}