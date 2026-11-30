#include <iostream>
using namespace std;

int main()
{
    int a;

    cout << "Masukan angka \t: ";
    cin >> a;

    if (a == 5)
    {
        cout << "Angka 5" << endl;
    }
    else if (a == 3)
    {
        cout << "Angka 3" << endl;
    }
    else
    {
        cout << "Bukan angka 5, atau 3" << endl;
    }
}