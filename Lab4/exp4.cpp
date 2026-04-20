#include <iostream>
using namespace std;

class Student {
    int rollNo;

public:
    Student(int r = 0) {
        rollNo = r;
    }

    void display() {
        cout << "Roll No: " << rollNo << endl;
    }
};

int main() {
    int *integerPtr = new int(10);
    float *floatPtr = new float(25.5);
    int *integerArray = new int[3]{1, 2, 3};
    float *floatArray = new float[3]{1.1f, 2.2f, 3.3f};
    Student *student = new Student(101);
    Student *students = new Student[2]{Student(201), Student(202)};

    cout << "Integer: " << *integerPtr << endl;
    cout << "Float: " << *floatPtr << endl;
    cout << "Integer array: ";
    for (int i = 0; i < 3; i++)
        cout << integerArray[i] << " ";
    cout << "\nFloat array: ";
    for (int i = 0; i < 3; i++)
        cout << floatArray[i] << " ";
    cout << endl;

    student->display();
    students[0].display();
    students[1].display();

    delete integerPtr;
    delete floatPtr;
    delete[] integerArray;
    delete[] floatArray;
    delete student;
    delete[] students;

    return 0;
}
