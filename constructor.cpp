//constructor
#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author;

public:
    // Default constructor
    Book() {
        title = "Untitled";
        author = "Unknown";
    }

    // Parameterized constructor
    Book(string t, string a) {
        title = t;
        author = a;
    }

    void showInfo() {
        cout << "Title: " << title << ", Author: " << author << endl;
    }
};

int main() {
    Book b1;
    Book b2("1984", "George Orwell");

    b1.showInfo();
    b2.showInfo();

    return 0;
}
#include <iostream>
using namespace std;

class Book {
private:
    string title;
    string author;

public:
    // Default constructor
    Book() {
        title = "Untitled";
        author = "Unknown";
    }

    // Parameterized constructor
    Book(string t, string a) {
        title = t;
        author = a;
    }

    void showInfo() {
        cout << "Title: " << title << ", Author: " << author << endl;
    }
};

int main() {
    Book b1;
    Book b2("1984", "George Orwell");

    b1.showInfo();
    b2.showInfo();

    return 0;
}
