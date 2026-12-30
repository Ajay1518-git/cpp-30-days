#include <iostream>
#include <string>
using namespace std;

int main() {

    int age;
    bool hasLicense;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Do you have a driving license? (1 for Yes, 0 for No): ";
    cin >> hasLicense;

    if(age >= 18) {
        if(hasLicense == true) {
            cout << "You can drive." << endl;
        }
            else {
            cout << "You will need license to drive. " << endl;
        }
    }
        else {
            cout << "You are not eligible to drive." << endl;
        }
    
    return 0;
}