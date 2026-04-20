#include <iostream>
using namespace std;

class Student
{
public:
    int roll;
    float marks;

    void getData()
    {
        cout << "Enter roll and marks: ";
        cin >> roll >> marks;
    }

    void display()
    {
        cout << "Roll: " << roll << ", Marks: " << marks << endl;
    }
};

int main()
{
    Student s;
    Student *ptr = &s;

    // Using dot operator
    s.getData();
    s.display();

    // Using arrow operator
    ptr->display();

    return 0;
}
