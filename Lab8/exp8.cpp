#include <iostream>
using namespace std;

template <typename T, typename U>
class PairValues {
    T first;
    U second;

public:
    PairValues(T f, U s) {
        first = f;
        second = s;
    }

    void display() {
        cout << "First: " << first << ", Second: " << second << endl;
    }
};

int main() {
    PairValues<int, string> pair(101, "Student");
    pair.display();
    return 0;
}
