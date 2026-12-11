#include <iostream>
using namespace std;

// Define a class
class Student
{
    private:
        int rollNo;

    public:
        // Set student roll number
        void setData()
        {
            rollNo = 101;
        }

        // Display student details
        void displayData()
        {
            cout << "Roll No: " << rollNo;
        }
};

int main()
{
    // Create an object
    Student s;

    // Call member functions
    s.setData();
    s.displayData();

    return 0;
}