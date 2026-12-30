#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int b = 20;

    cout << "AND (&&): " << (a > 5 && b < 25) << endl;

    cout << "OR (||): " << (a > 15 || b > 10) << endl;

    cout << "NOT (!): " << !(a > 5) << endl;

    return 0;
}