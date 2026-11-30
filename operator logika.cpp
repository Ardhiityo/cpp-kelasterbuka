#include <iostream>
using namespace std;

int main()
{
    int a, b;
    a = 2;
    b = 3;

    cout << ((a == 2) && (a == 3)) << endl; // false
    cout << ((a == 2) && (a == 2)) << endl; // true

    cout << ((a != 2) && (a == 2)) << endl;  // false
    cout << (!(a == 2) && (a == 2)) << endl; // false

    cout << ((a != 2) || (a == 2)) << endl;  // true
    cout << (!(a == 2) || (a == 2)) << endl; // true
}