#include <iostream>

// Define the structure
struct EmployeeStruct {
    int id;
    char name[50];
    float salary;
};
// Define the class
class EmployeeClass {
public:
    int id;
    char name[50];
    float salary;
};
int main() {
    // Instantiate objects
    EmployeeStruct empStruct;
    EmployeeClass empClass;

    // Print sizes
    std::cout << "Size of EmployeeStruct: " << sizeof(empStruct) << std::endl;
    std::cout << "Size of EmployeeClass: " << sizeof(empClass) << std::endl;
    // Modify the program to include additional members
    struct EmployeeStructModified {
        int id;
        char name[50];
        float salary;
        char department[20];
        char position[20];
    };

    class EmployeeClassModified {
    public:
        int id;
        char name[50];
        float salary;
        char department[20];
        char position[20];
    };

    // Instantiate modified objects
    EmployeeStructModified empStructModified;
    EmployeeClassModified empClassModified;

    // Print sizes
    std::cout << "Size of EmployeeStructModified: " << sizeof(empStructModified) << std::endl;
    std::cout << "Size of EmployeeClassModified: " << sizeof(empClassModified) << std::endl;

    return 0;
}
