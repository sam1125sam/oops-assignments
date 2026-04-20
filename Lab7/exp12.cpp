#include <iostream>
using namespace std;

class Test {
    float value;

public:
    Test(float v) {
        value = v;
    }

    operator float() {
        return value;
    }
};

int main() {
    Test t(45.75);
    float number = t;
    cout << "Float value = " << number << endl;
    return 0;
}
