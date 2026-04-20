#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
    int rollNo;

public:
    friend istream &operator>>(istream &in, Student &s) {
        cout << "Enter name and roll no: ";
        in >> s.name >> s.rollNo;
        return in;
    }

    friend ostream &operator<<(ostream &out, Student s) {
        out << "Name: " << s.name << ", Roll No: " << s.rollNo;
        return out;
    }
};

int main() {
    Student s;
    cin >> s;
    cout << s << endl;
    return 0;
}
