//OOP Basics – Class with member functions
#include <iostream>
using namespace std;

class Rectangle {
    int length, width;

public:
    void setData(int l, int w) {
        length = l;
        width = w;
    }

    int area() {
        return length * width;
    }

    void display() {
        cout << "Length: " << length << ", Width: " << width << ", Area: " << area() << endl;
    }
};

int main() {
    Rectangle r;
    r.setData(10, 5);
    r.display();

    return 0;
}
