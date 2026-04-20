#include <iostream>
#include <string>
using namespace std;

class Student {
protected:
    string name;

public:
    Student(string n) {
        name = n;
    }

    virtual void process() = 0;
};

class Engineering : public Student {
public:
    Engineering(string n) : Student(n) {}
    void process() {
        cout << name << " is an Engineering student." << endl;
    }
};

class Medicine : public Student {
public:
    Medicine(string n) : Student(n) {}
    void process() {
        cout << name << " is a Medicine student." << endl;
    }
};

class Science : public Student {
public:
    Science(string n) : Student(n) {}
    void process() {
        cout << name << " is a Science student." << endl;
    }
};

int main() {
    Engineering e("Amit");
    Medicine m("Neha");
    Science s("Riya");
    Student *students[3] = {&e, &m, &s};

    for (int i = 0; i < 3; i++)
        students[i]->process();

    return 0;
}
