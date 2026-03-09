#include <iostream>
#include <cstring>
using namespace std;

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
    Student s1, s2;

    s1.setValue("Ali", 1, 3.5, "BSCS");
    s2.setValue("Sara", 2, 3.8, "BSAI");

    cout << "Student 1:" << endl;
    s1.display();
    double per1 = s1.calculatePercentage(100, 90);
    cout << "Percentage: " << per1 << "%" << endl;
    cout << "Grade: " << s1.AssignGrade(per1) << endl;

    cout << endl;

    cout << "Student 2:" << endl;
    s2.display();
    double per2 = s2.calculatePercentage(100, 65);
    cout << "Percentage: " << per2 << "%" << endl;
    cout << "Grade: " << s2.AssignGrade(per2) << endl;

    return 0;
}
