#include <iostream>
using namespace std;

int main()
{
    int x = 0;

    do
    {
        x++;

        if (x == 5)
        {
            break;
            continue;
        }

        cout << x << endl;

    } while (x <= 10);
}