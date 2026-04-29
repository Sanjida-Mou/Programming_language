#include <iostream>
using namespace std;

class Vehicle {
public:
    // Destructor for Vehicle class
    ~Vehicle() {
        cout << "Vehicle destroyed" << endl;
    }
};

class Car : public Vehicle {
public:
    // Destructor for Car class
    ~Car() {
        cout << "Car destroyed" << endl;
    }
};

int main() {
    // Creating an object of the Car class
    Car* myCar = new Car();

    // Deleting the object to invoke destructors
    delete myCar;

    return 0;
}
