#include <iostream>
#include <string>

void MouInfo(int id)
{
    std::cout << "University ID: " << id << std::endl;
    std::cout << "Welcome to BAUST!" << std::endl;
}

void MouInfo(int id, std::string department)
{
    std::cout << "University ID: " << id << std::endl;
    std::cout << "Welcome to " << department << " Department!" << std::endl;
}

void MouInfo(int id, std::string department, std::string hometown)
{
    std::cout << "University ID: " << id << std::endl;
    std::cout << "Department: " << department << std::endl;
    std::cout << "Hometown: " << hometown << std::endl;
    std::cout << "Welcome to " << department << " Department!" << std::endl;
}

int main()
{
    int id;
    std::string department, hometown;

    std::cout << "Enter your University ID: ";
    std::cin >> id;
    MouInfo(id);

    std::cout << "Enter your Department: ";
    std::cin >> department;
    MouInfo(id, department);

    std::cout << "Enter your Hometown: ";
    std::cin >> hometown;
    MouInfo(id, department, hometown);

    return 0;
}
