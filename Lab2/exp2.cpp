#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name, degree, hostel;
    int rollNo;
    float currentCGPA;

    void printLine() {
        cout << "-----------------------------" << endl;
    }

public:
    void addDetails() {
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter roll no: ";
        cin >> rollNo;
        cin.ignore();
        cout << "Enter degree: ";
        getline(cin, degree);
        cout << "Enter hostel: ";
        getline(cin, hostel);
        cout << "Enter current CGPA: ";
        cin >> currentCGPA;
    }

    void updateDetails() {
        cin.ignore();
        cout << "Enter updated name: ";
        getline(cin, name);
        cout << "Enter updated degree: ";
        getline(cin, degree);
    }

    void updateCGPA() {
        cout << "Enter updated CGPA: ";
        cin >> currentCGPA;
    }

    void updateHostel() {
        cin.ignore();
        cout << "Enter updated hostel: ";
        getline(cin, hostel);
    }

    void displayDetails() {
        printLine();
        cout << "Name: " << name << "\nRoll No: " << rollNo
             << "\nDegree: " << degree << "\nHostel: " << hostel
             << "\nCurrent CGPA: " << currentCGPA << endl;
        printLine();
    }
};

int main() {
    Student s;
    s.addDetails();
    s.displayDetails();
    return 0;
}
