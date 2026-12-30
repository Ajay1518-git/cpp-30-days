#include <iostream>
#include <string>
using namespace std;

int main() {
    int age;
    int marks;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your marks: ";
    cin >> marks;

    if(age >=18) {
        if (marks >= 60) {
            cout << "You have passed the exam. " << endl;
        }
        else {
            cout << "You have not passed in the exam." << endl;
        }
    }
    else {
        cout << "You are not eligible for the exam." << endl;
    }
    return 0;
}