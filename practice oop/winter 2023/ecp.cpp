#include <iostream>
using namespace std;

double divide(double a, double b) {
    if (b == 0) {
        throw "Division by zero is not allowed!"; // Throwing a string literal
    }
    return a / b;
}

int main() {
    try {
        double result = divide(10, 2);
        cout << "Result: " << result << endl;

        result = divide(10, 0); // This will throw an exception
        cout << "Result: " << result << endl;

    } catch (const char* e) { // Catching the string literal exception
        cout << e << endl;    // Displaying the error message
    }

    return 0;
}
