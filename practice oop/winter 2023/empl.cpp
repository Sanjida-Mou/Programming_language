
#include<iostream>
#include<cstring>
using namespace std;

// Step 1: Define the structure
struct EmployeeStruct {
    int id;                // Integer to store employee ID
    char name[50];         // Character array to store employee name
    float salary;          // Float to store employee salary
};

// Step 1: Define the class
class EmployeeClass {
private:
    int id;                // Integer to store employee ID
    char name[50];         // Character array to store employee name
    float salary;          // Float to store employee salary

public:
    // Constructor to initialize values (not necessary for sizeof, but for completeness)
    EmployeeClass(int i, const char* n, float s) : id(i), salary(s) {
        strcpy(name, n);
    }
};

int main() {
    // Step 2: Create instances of EmployeeStruct and EmployeeClass
    EmployeeStruct empStruct;
    EmployeeClass empClass(1, "John Doe", 50000.0f);

    // Step 2: Compare sizes using sizeof()
    cout << "Size of EmployeeStruct: " << sizeof(empStruct) << " bytes" << endl;
    cout << "Size of EmployeeClass: " << sizeof(empClass) << " bytes" << endl;
    cout << endl;
    // Step 3: Add additional members and compare sizes
    struct EmployeeStructWithMoreData {
        int id;
        char name[50];
        float salary;
        char department[50];  // Additional member
        char position[50];    // Additional member
    };

    class EmployeeClassWithMoreData {
    private:
        int id;
        char name[50];
        float salary;
        char department[50];  // Additional member
        char position[50];    // Additional member

    public:
        EmployeeClassWithMoreData(int i, const char* n, float s, const char* d, const char* p)
            : id(i), salary(s) {
            strcpy(name, n);
            strcpy(department, d);
            strcpy(position, p);
        }
    };

    EmployeeStructWithMoreData empStructMore;
    EmployeeClassWithMoreData empClassMore(1, "John Doe", 50000.0f, "HR", "Manager");

    cout << "Size of EmployeeStruct with more data: " << sizeof(empStructMore) << " bytes" << endl;
    cout << "Size of EmployeeClass with more data: " << sizeof(empClassMore) << " bytes" << endl;

    return 0;
}
