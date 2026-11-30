#include <iostream>
using namespace std;

int main()
{
    int length, fn, fn1, fn2;

    cout << "Masukan nilai ke-n \t: ";
    cin >> length;

    fn = 1;
    fn1 = 0;
    fn2 = 1;

    cout << fn1 << " ";
    cout << fn2 << " ";
    fn = fn1 + fn2; // 0 + 1 = 2, 
    cout << fn << " ";

    for (int i = 1; i <= length - 3; i++)
    {
        fn1 = fn;       // 2, 3, 5, 8, 
        fn = fn1 + fn2; // 2+1=3, 3+2=5, 5+3=8, 8+5=13 
        fn2 = fn1;      // 2, 3, 5, 8

        cout << fn << " ";
    }
}