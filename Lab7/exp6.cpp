#include <cstring>
#include <iostream>
using namespace std;

class STRING {
    char str[100];

public:
    STRING(const char s[] = "") {
        strcpy(str, s);
    }

    bool operator==(STRING other) {
        return strcmp(str, other.str) == 0;
    }

    STRING operator+(STRING other) {
        STRING result(str);
        strcat(result.str, other.str);
        return result;
    }

    void display() {
        cout << str << endl;
    }
};

int main() {
    STRING s1("Hello"), s2("World"), s3("Hello");
    STRING combined = s1 + s2;

    cout << "s1 == s3: " << (s1 == s3 ? "true" : "false") << endl;
    cout << "Concatenated string: ";
    combined.display();
    return 0;
}
