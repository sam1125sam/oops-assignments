#include <iostream>
#include <string>
using namespace std;

class Book {
protected:
    string title, author;
    double price;

public:
    Book(string t, string a, double p) {
        title = t;
        author = a;
        price = p;
    }

    void displayBook() {
        cout << "Title: " << title << "\nAuthor: " << author << "\nPrice: " << price << endl;
    }
};

class Textbook : public Book {
    string subject;

public:
    Textbook(string t, string a, double p, string s) : Book(t, a, p) {
        subject = s;
    }

    void displayTextbook() {
        displayBook();
        cout << "Subject: " << subject << endl;
    }
};

int main() {
    Book book("C++ Basics", "Bjarne", 450);
    Textbook textbook("OOP Concepts", "Robert", 600, "Computer Science");

    cout << "General Book:" << endl;
    book.displayBook();
    cout << "\nTextbook:" << endl;
    textbook.displayTextbook();
    return 0;
}
