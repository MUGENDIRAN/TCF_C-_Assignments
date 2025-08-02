//inheritance
#include <iostream>
using namespace std;

class Animal {
public:
    void speak() {
        cout << "Animal makes a sound." << endl;
    }
};

// Derived class
class Dog : public Animal {
public:
    void bark() {
        cout << "Dog barks." << endl;
    }
};

int main() {
    Dog d;
    d.speak();  // inherited
    d.bark();   // own method

    return 0;
}

