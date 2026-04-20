#include <iostream>
using namespace std;

class Demo {
private:
    void privateMessage() {
        cout << "Private member function called." << endl;
    }

public:
    void publicMessage() {
        cout << "Public member function called." << endl;
        privateMessage();
    }
};

int main() {
    Demo d;
    d.publicMessage();
    return 0;
}
