#include <fstream>
#include <iostream>
#include <string>
using namespace std;

class Student {
    int rollNo;
    char name[30];
    float marks;

public:
    void input() {
        cout << "Enter roll no, name and marks: ";
        cin >> rollNo >> name >> marks;
    }

    void display() {
        cout << "Roll No: " << rollNo << "\nName: " << name << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s1, s2;
    s1.input();

    ofstream outFile("student.dat", ios::binary);
    outFile.write(reinterpret_cast<char *>(&s1), sizeof(s1));
    outFile.close();

    ifstream inFile("student.dat", ios::binary);
    inFile.read(reinterpret_cast<char *>(&s2), sizeof(s2));
    inFile.close();

    cout << "Object read from binary file:" << endl;
    s2.display();
    return 0;
}
