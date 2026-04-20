#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name, address;

public:
    Person(string n, string a) {
        name = n;
        address = a;
    }

    void displayPerson() {
        cout << "Name: " << name << "\nAddress: " << address << endl;
    }
};

class Staff : virtual public Person {
protected:
    int employeeId;
    string department;

public:
    Staff(string n, string a, int id, string d) : Person(n, a) {
        employeeId = id;
        department = d;
    }
};

class Student : virtual public Person {
protected:
    int studentId;
    string grade;

public:
    Student(string n, string a, int id, string g) : Person(n, a) {
        studentId = id;
        grade = g;
    }
};

class TeachingAssistant : public Staff, public Student {
public:
    TeachingAssistant(string n, string a, int eId, string d, int sId, string g)
        : Person(n, a), Staff(n, a, eId, d), Student(n, a, sId, g) {}

    void display() {
        displayPerson();
        cout << "Employee ID: " << employeeId << "\nDepartment: " << department << endl;
        cout << "Student ID: " << studentId << "\nGrade: " << grade << endl;
    }
};

int main() {
    TeachingAssistant ta("Riya", "Hostel A", 5001, "Computer Science", 2201, "M.Tech");
    ta.display();
    return 0;
}
