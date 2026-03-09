#include <iostream>
using namespace std;

void average(int a, int b) {
    cout << "Average of integers: " << (a + b) / 2 << endl;
}

void average(double a, double b) {
    cout << "Average of doubles: " << (a + b) / 2 << endl;
}

void Area(int side) {
    cout << "Area of Square: " << side * side << endl;
}

void Area(int base, int height) {
    cout << "Area of Triangle: " << (base * height) / 2 << endl;
}

void Area(double radius) {
    cout << "Area of Circle: " << 3.14 * radius * radius << endl;
}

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

class Student {
private:
    char studentName[50];
    int studentID;
    double GPA;
    char degreeName[10];

public:
    void setValue(const char* name, int id, double gpa, const char* degree) {
        strcpy(studentName, name);
        studentID = id;
        GPA = gpa;
        strcpy(degreeName, degree);
    }

    void display() {
        cout << "Name: " << studentName << endl;
        cout << "ID: " << studentID << endl;
        cout << "GPA: " << GPA << endl;
        cout << "Degree: " << degreeName << endl;
    }

    double calculatePercentage(int total, int obtained) {
        return (obtained * 100.0) / total;
    }

    char AssignGrade(double percentage) {
        if (percentage >= 86) return 'A';
        else if (percentage >= 82) return 'A';
        else if (percentage >= 78) return 'B';
        else if (percentage >= 74) return 'B';
        else if (percentage >= 70) return 'B';
        else if (percentage >= 66) return 'C';
        else if (percentage >= 62) return 'C';
        else if (percentage >= 58) return 'C';
        else if (percentage >= 54) return 'D';
        else if (percentage >= 50) return 'D';
        else return 'F';
    }
};

int main() {
    int choice;

    do {
        cout << endl;
        cout << "1. Average Function" << endl;
        cout << "2. Area Function" << endl;
        cout << "3. Rectangle Class" << endl;
        cout << "4. Student Class" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            average(10, 20);
            average(3.2, 5.6);
        }
        else if (choice == 2) {
            Area(5);
            Area(4, 6);
            Area(3.0);
        }
        else if (choice == 3) {
            Rectangle r;
            r.setValue(5.0, 3.0);
            r.display();
            cout << "Area: " << r.calculateArea() << endl;
        }
        else if (choice == 4) {
            Student s;
            s.setValue("Ali", 1, 3.6, "BSCS");
            s.display();
            double per = s.calculatePercentage(100, 85);
            cout << "Percentage: " << per << "%" << endl;
            cout << "Grade: " << s.AssignGrade(per) << endl;
        }

    } while (choice != 0);

    return 0;
}

