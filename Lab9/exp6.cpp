#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main() {
    fstream file("A-Z.txt", ios::out);
    for (char ch = 'A'; ch <= 'Z'; ch++)
        file << ch;
    file.close();

    file.open("A-Z.txt", ios::in);
    file.seekg(9);
    cout << "10th character: " << static_cast<char>(file.get()) << endl;
    file.seekg(0, ios::end);
    cout << "File size: " << file.tellg() << " bytes" << endl;
    file.seekg(-1, ios::end);
    cout << "Last character: " << static_cast<char>(file.get()) << endl;
    file.close();

    fstream numbers("numbers.txt", ios::out);
    numbers << "1234567890";
    numbers.close();

    numbers.open("numbers.txt", ios::in | ios::out);
    numbers.seekp(4);
    numbers << '9';
    numbers.close();
    cout << "5th number overwritten in numbers.txt" << endl;

    ofstream dataOut("data.txt");
    dataOut << "Line one\nLine two\nLine three";
    dataOut.close();

    ifstream dataIn("data.txt");
    dataIn.seekg(10);
    cout << "Current get pointer position: " << dataIn.tellg() << endl;
    cout << "Remaining content:" << endl;
    string remaining;
    while (getline(dataIn, remaining))
        cout << remaining << endl;
    dataIn.close();

    fstream hello("hello.txt", ios::out | ios::in | ios::trunc);
    string text = "HelloWorld";
    for (char ch : text) {
        hello.put(ch);
        cout << "Put pointer after writing '" << ch << "': " << hello.tellp() << endl;
    }
    hello.seekp(5);
    hello << "C++  ";
    hello.close();

    return 0;
}
