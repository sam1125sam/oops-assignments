#include <iostream>
#include <string>
using namespace std;

class LibraryUser {
protected:
    string name, contact;
    int id;

public:
    LibraryUser(string n, int i, string c) {
        name = n;
        id = i;
        contact = c;
    }

    void displayUser() {
        cout << "Name: " << name << "\nID: " << id << "\nContact: " << contact << endl;
    }
};

class Student : public LibraryUser {
    string gradeLevel;

public:
    Student(string n, int i, string c, string g) : LibraryUser(n, i, c) {
        gradeLevel = g;
    }

    void display() {
        displayUser();
        cout << "Grade Level: " << gradeLevel << endl;
    }
};

class Teacher : public LibraryUser {
    string department;

public:
    Teacher(string n, int i, string c, string d) : LibraryUser(n, i, c) {
        department = d;
    }

    void display() {
        displayUser();
        cout << "Department: " << department << endl;
    }
};

int main() {
    Student s("Amit", 101, "9876543210", "Second Year");
    Teacher t("Dr. Sharma", 201, "9123456780", "Physics");

    cout << "Student:" << endl;
    s.display();
    cout << "\nTeacher:" << endl;
    t.display();
    return 0;
}
