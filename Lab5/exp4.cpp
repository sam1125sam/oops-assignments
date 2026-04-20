#include <iostream>
using namespace std;

class A {
public:
    void showA() { cout << "Class A" << endl; }
};

class B : public A {
public:
    void showB() { cout << "Class B" << endl; }
};

class C : public A {
public:
    void showC() { cout << "Class C" << endl; }
};

class D : public B {
public:
    void showD() { cout << "Class D" << endl; }
};

class E : public B, public C {
public:
    void showE() { cout << "Class E" << endl; }
};

int main() {
    B single;
    D multilevel;
    C hierarchical;
    E multipleHybrid;

    cout << "Single inheritance:" << endl;
    single.showA();
    single.showB();

    cout << "Multilevel inheritance:" << endl;
    multilevel.showA();
    multilevel.showB();
    multilevel.showD();

    cout << "Hierarchical inheritance:" << endl;
    hierarchical.showA();
    hierarchical.showC();

    cout << "Multiple/Hybrid inheritance:" << endl;
    multipleHybrid.showB();
    multipleHybrid.showC();
    multipleHybrid.showE();

    return 0;
}
