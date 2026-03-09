#include <iostream>
using namespace std;

void Area(int side) {
    cout << "Area of Square: " << side * side << endl;
}

void Area(int base, int height) {
    cout << "Area of Triangle: " << (base * height) / 2 << endl;
}

void Area(double radius) {
    cout << "Area of Circle: " << 3.14 * radius * radius << endl;
}

int main() {
    Area(5);
    Area(4, 6);
    Area(3.0);
    return 0;
}
