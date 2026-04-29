#include <iostream>
using namespace std;

class Vehicle {
public:
    ~Vehicle() {
    cout << "Vehicle destroyed" << endl;
    }
};

class Car : public Vehicle {
public:
    ~Car() {
        cout << "Car destroyed" << endl;
    }
};

int main() {
    Vehicle* vehicle = new Car();
    delete vehicle;
    return 0;
}

