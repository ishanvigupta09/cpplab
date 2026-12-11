#include <iostream>
using namespace std;

// Base class
class Parent
{
public:
    Parent()
    {
        cout << "Parent class" << endl;
    }
};

// Derived class
class Child : public Parent
{
public:
    Child()
    {
        cout << "Child class";
    }
};

int main()
{
    Child c;  // Create object
    return 0;
}