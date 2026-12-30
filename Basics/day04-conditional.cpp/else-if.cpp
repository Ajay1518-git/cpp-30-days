#include <iostream>
using namespace std;

int main() {

    int marks;
    int Grade;
    cout << "Enter your marks : ";
    cin >> marks;

    if (marks >= 90) {
        cout << "Your Grade is A." << endl;
    }
    else if (marks >= 60 && marks < 90) {
        cout << "Your Grade is B. " << endl;
    }
    else {
        cout << "You are fail. " << endl;
    }
    return 0;
}