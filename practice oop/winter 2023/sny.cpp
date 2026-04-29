#include <iostream>
using namespace std;

void greet(string name = "Guest")
{
    cout << "Hello, " << name << "!" << endl;
}

int main() {
    greet();           // Output: Hello, Guest!
    greet("Alice");    // Output: Hello, Alice!
    return 0;
}

