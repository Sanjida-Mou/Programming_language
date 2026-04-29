#include <iostream>
#include <cstring>
#include <limits>
using namespace std;

struct Student {
    unsigned long long int id;
    char name[50];
    float gpa;
};

int main() {
    Student students[3];


    for (int i = 0; i < 3; i++) {
        cout << "Enter details for student: " << (i + 1) << endl ;

        cout << "ID: ";
        cin >> students[i].id;

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Name: ";
        cin.getline(students[i].name, 50);

        cout << "GPA: ";
        cin >> students[i].gpa;


    }

    cout << "Student Details:\n";
    for (int i = 0; i < 3; i++) {
        cout << "Details of Student:" << (i + 1) << endl;
        cout << "ID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "GPA: " << students[i].gpa << endl;

    }

    return 0;
}

