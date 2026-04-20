#include <iostream>
using namespace std;

class DistanceMeter;

class DistanceFeet {
    int feet;

public:
    DistanceFeet(int f) {
        feet = f;
    }

    friend int addDistance(DistanceFeet, DistanceMeter);
};

class DistanceMeter {
    int meters;

public:
    DistanceMeter(int m) {
        meters = m;
    }

    friend int addDistance(DistanceFeet, DistanceMeter);
};

int addDistance(DistanceFeet f, DistanceMeter m) {
    return f.feet + (m.meters * 3);
}

int main() {
    DistanceFeet f(10);
    DistanceMeter m(5);
    cout << "Approximate total distance in feet = " << addDistance(f, m) << endl;
    return 0;
}
