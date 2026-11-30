#include <iostream>
using namespace std;

int main()
{
    int length = 10;
    int x, y, t;

    x = 0;
    y = 0;
    t = 0;

    for (int i = 0; i < length - 1; i++)
    {
        if (i < 2)
        {
            if (i == 1)
            {
                x = 1;
                y = 1;
                std::cout << i << " ";
                std::cout << i << " ";
            }
            else
            {
                std::cout << i << " ";
            }
        }
        else
        {
            t = y;
            y = y + x;
            x = t;
            std::cout << y << " ";
        }
    }
}