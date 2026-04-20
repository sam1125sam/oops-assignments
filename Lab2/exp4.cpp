#include <iostream>
using namespace std;

class Rectangle {
    int width, height;

public:
    void getData() {
        cout << "Enter width and height: ";
        cin >> width >> height;
    }

    void calculateArea() {
        cout << "Area = " << width * height << endl;
    }
};

int main() {
    Rectangle r;
    r.getData();
    r.calculateArea();
    return 0;
}
