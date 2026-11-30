#include <iostream>
using namespace std;

int main()
{
    int x;

    cout << "Masukan nilai \t: ";
    cin >> x;

    switch (x)
    {
    case 1:
        cout << "Angka 1";
        break;
    case 2:
        cout << "Angka 2";
        break;
    default:
        cout << "Angka " << x << endl;
        break;
    }
}