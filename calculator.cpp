#include <iostream>
using namespace std;

int main()
{
    float a, b, hasil;
    char aritmatika;

    cout << "Masukan angka \t : ";
    cin >> a;
    
    cout << "Masukan operator (x,/,+,-) \t : ";
    cin >> aritmatika;
    
    cout << "Masukan angka \t : ";
    cin >> b;
    
    if (aritmatika == 'x')
    {
        hasil = a * b;
    }
    else if (aritmatika == '/')
    {
        hasil = a / b;
    }
    else if (aritmatika == '+')
    {
        hasil = a + b;
    }
    else if (aritmatika == '-')
    {
        hasil = a + b;
    }

    cout << "Hasil " << a << aritmatika << b << " = " << hasil << endl;
}
