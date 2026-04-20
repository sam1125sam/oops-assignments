#include <cstdarg>
#include <iostream>
using namespace std;

class Sum {
public:
    int operator()(int count, ...) {
        va_list values;
        va_start(values, count);
        int total = 0;
        for (int i = 0; i < count; i++)
            total += va_arg(values, int);
        va_end(values);
        return total;
    }
};

int main() {
    Sum s;
    cout << "Sum = " << s(5, 10, 20, 30, 40, 50) << endl;
    return 0;
}
