#include <iostream>

using namespace std;

int main()
{
    int x = 5;

    cout << "Nilai awal \t: " << x << endl;
    cout << x++ << endl; // 5
    cout << x << endl;   // 6

    cout << --x << endl; // 5
    cout << x << endl;   // 5
}