#include <iostream>
using namespace std;

class Time {
    int h, m, s;

public:
    Time(int hour = 0, int minute = 0, int second = 0) {
        h = hour;
        m = minute;
        s = second;
    }

    Time operator+(Time t) {
        Time result;
        result.s = s + t.s;
        result.m = m + t.m + result.s / 60;
        result.s %= 60;
        result.h = h + t.h + result.m / 60;
        result.m %= 60;
        return result;
    }

    void show() {
        cout << h << " hours " << m << " minutes " << s << " seconds" << endl;
    }
};

int main() {
    Time t1(5, 15, 34), t2(9, 53, 58), t3;
    t3 = t1 + t2;
    t3.show();
    return 0;
}
