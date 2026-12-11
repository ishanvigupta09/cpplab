#include <iostream>
using namespace std;

// Function template
template <class T>
T largest(T a, T b)
{
    if (a > b)
        return a;
    else
        return b;
}

int main()
{
    // Integer values
    cout << largest(10, 20) << endl;

    // Decimal values
    cout << largest(2.5, 4.5);

    return 0;
}