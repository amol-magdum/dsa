#include <iostream>
class Rectangle {
    int length;
    int breath;
public:
    Rectangle(int l, int b) : length(l), breath(b) {} // constructor to initialize length and breath

    int area() {
        return length * breath; // method to calculate area
    }   

    void changeBreath(int b) {
        breath = b; // method to change breath
    }
};

int main() {
    Rectangle r(10, 5); // create an object of Rectangle
    std::cout << "Area: " << r.area() << std::endl; // print area

    r.changeBreath(20); // change breath
    std::cout << "New Area: " << r.area() << std::endl; // print new area

    return 0;
}