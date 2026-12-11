#include <iostream>
using namespace std;

int main()
{
    int a = 10, b = 0;

    // Check for division by zero
    try
    {
        if (b == 0)
            throw b;

        cout << a / b;
    }

    // Handle the exception
    catch (int x)
    {
        cout << "Division by zero is not allowed";
    }

    return 0;
}