#include <iostream>
using namespace std;

int value = 100;

class Demo {
    static int count;
    int value;

public:
    Demo(int value) {
        this->value = value;
        count++;
    }

    void display();
    static void showCount() {
        cout << "Static count = " << Demo::count << endl;
    }
};

int Demo::count = 0;

void Demo::display() {
    int value = 10;
    cout << "Local value = " << value << endl;
    cout << "Global value = " << ::value << endl;
    cout << "Object value = " << this->value << endl;
}

int main() {
    Demo d(50);
    d.display();
    Demo::showCount();
    std::cout << "Using std::cout with scope resolution operator." << std::endl;
    return 0;
}
