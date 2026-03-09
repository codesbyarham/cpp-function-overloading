#include <iostream>
using namespace std;

void average(int a, int b) {
    cout << "Average of integers: " << (a + b) / 2 << endl;
}

void average(double a, double b) {
    cout << "Average of doubles: " << (a + b) / 2 << endl;
}

int main() {
    average(10, 20);
    average(4.5, 7.5);
    return 0;
}
