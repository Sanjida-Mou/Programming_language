#include <iostream>
#include <string>
using namespace std;

void AnneshaInfo(int id) {
    cout << "University ID: " << id <<endl;
    cout << "Welcome to BAUST!" <<endl;
}

void AnneshaInfo(int id,string department) {
    cout << "University ID: " << id <<endl;
    cout << "Welcome to " << department << " Department!" <<endl;
}

void AnneshaInfo(int id,string department,string hometown) {
    cout << "University ID: " << id <<endl;
    cout << "Department: " << department <<endl;
    cout << "Hometown: " << hometown <<endl;
    cout << "Welcome to " << department << " Department!" <<endl;
}

int main() {
    int id;
    string department, hometown;

    cout << "Enter your University ID: ";
    cin >> id;
    AnneshaInfo(id);

    cout << "Enter your Department: ";
    cin >> department;
    AnneshaInfo(id, department);

    cout << "Enter your Hometown: ";
    cin >> hometown;
    AnneshaInfo(id, department, hometown);

    return 0;
}
