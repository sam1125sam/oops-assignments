#include <cctype>
#include <fstream>
#include <iostream>
using namespace std;

void countAlphabets() {
    ifstream file("NOTES.TXT");
    char ch;
    int count = 0;

    if (!file) {
        cout << "NOTES.TXT not found." << endl;
        return;
    }

    while (file.get(ch)) {
        if (isalpha(static_cast<unsigned char>(ch)))
            count++;
    }

    cout << "Number of alphabets = " << count << endl;
}

int main() {
    ofstream sample("NOTES.TXT");
    sample << "This is a sample notes file for alphabet counting.";
    sample.close();

    countAlphabets();
    return 0;
}
