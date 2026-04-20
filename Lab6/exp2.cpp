#include <iostream>
#include <string>
using namespace std;

class Book {
public:
    string title, author, ISBN;

    Book() {
        title = "Unknown";
        author = "Unknown";
        ISBN = "000";
    }

    Book(string title, string author, string ISBN) {
        this->title = title;
        this->author = author;
        this->ISBN = ISBN;
    }

    Book(const Book &other) {
        this->title = other.title;
        this->author = other.author;
        this->ISBN = other.ISBN;
    }

    void displayDetails() const {
        cout << title << ", " << author << ", ISBN: " << ISBN << endl;
    }
};

bool removeBooks(Book books[], int &count, const string &ISBN) {
    for (int i = 0; i < count; i++) {
        if (books[i].ISBN == ISBN) {
            for (int j = i; j < count - 1; j++)
                books[j] = books[j + 1];
            count--;
            return true;
        }
    }
    return false;
}

int main() {
    Book initializerListBooks[3] = {
        Book("C++ Primer", "Lippman", "101"),
        Book("OOP", "Balagurusamy", "102"),
        Book("Algorithms", "Cormen", "103")
    };

    Book *dynamicBooks = new Book[3]{
        Book("DBMS", "Korth", "104"),
        Book("Networks", "Tanenbaum", "105"),
        Book(initializerListBooks[0])
    };

    cout << "Initializer list array:" << endl;
    for (int i = 0; i < 3; i++)
        initializerListBooks[i].displayDetails();

    cout << "\nDynamically initialized array:" << endl;
    for (int i = 0; i < 3; i++)
        dynamicBooks[i].displayDetails();

    int count = 3;
    removeBooks(dynamicBooks, count, "105");
    cout << "\nAfter removing ISBN 105:" << endl;
    for (int i = 0; i < count; i++)
        dynamicBooks[i].displayDetails();

    delete[] dynamicBooks;
    return 0;
}
