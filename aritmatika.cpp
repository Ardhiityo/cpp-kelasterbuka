#include <iostream>
using namespace std;

int main()
{
    int a = 6;
    float b = 4;
    float hasil;

    hasil = a + b;
    cout << a << " + " << b << " = " << hasil << endl;

    hasil = a * b;
    cout << a << " x " << b << " = " << hasil << endl;

    hasil = a - b;
    cout << a << " - " << b << " = " << hasil << endl;

    hasil = a / b;
    cout << a << " / " << b << " = " << hasil << endl;

    // modulus harus bertipe integer
    // hasil = a % b;
    // cout << a << " % " << b << " = " << hasil << endl;

    hasil = (a + b) * b;
    cout << hasil;
}