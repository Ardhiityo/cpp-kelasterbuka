#include <iostream>
using namespace std;

int main()
{
    int x;

    cout << "Masukan nilai n\t: ";
    cin >> x;

    cout << "Pola 1" << endl;
    for (int i = 1; i <= x; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    cout << endl;

    cout << "Pola 2" << endl;
    for (int i = x; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }

    cout << endl;
    
    cout << "Pola 3" << endl;
    for (int i = 1; i <= x; i++)
    {
        for (int k = 1; k < i; k++)
        {
            cout << " ";
        }
        for (int j = x; j >= i; j--)
        {
            cout << "*";
        }
        cout << endl;
    }
    
    cout << endl;
    
    cout << "Pola 4" << endl;
    for (int i = 1; i <= x; i++)
    {
        for (int k = x; k > i; k--)
        {
            cout << " ";
        }
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}
