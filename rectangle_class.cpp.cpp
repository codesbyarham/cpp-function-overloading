#include <iostream>
using namespace std;

class Rectangle {
private:
    double length;
    double width;

public:
    void setValue(double l, double w) {
        length = l;
        width = w;
    }

    void display() {
        cout << "Length: " << length << endl;
        cout << "Width: " << width << endl;
    }

    double calculateArea() {
        return length * width;
    }
};

int main() {
    Rectangle r;
    r.setValue(5.0, 3.0);
    r.display();
    cout << "Area: " << r.calculateArea() << endl;
    return 0;
}
