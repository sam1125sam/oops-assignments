#include <iostream>
using namespace std;

namespace First {
    int value = 10;
    void show() {
        cout << "First namespace value = " << value << endl;
    }
}

namespace Second {
    int value = 20;
    void show() {
        cout << "Second namespace value = " << value << endl;
    }
}

int main() {
    First::show();
    Second::show();
    cout << "First::value + Second::value = " << First::value + Second::value << endl;
    return 0;
}
