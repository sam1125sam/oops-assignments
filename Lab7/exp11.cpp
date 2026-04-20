#include <iostream>
using namespace std;

class Test {
    float value;

public:
    Test(float v) {
        value = v;
    }

    void show() {
        cout << "Object value = " << value << endl;
    }
};

int main() {
    float number = 12.5;
    Test t = number;
    t.show();
    return 0;
}
