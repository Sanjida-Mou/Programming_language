#include <iostream>
#include <limits>

using namespace std;

int main() {
    int n;
    cout << "Enter the size of the array (number of students): ";
    cin >> n;

    double heights[n]; // Array to store heights

    // Input heights
    cout << "Enter the heights of the students (in meters): ";
    for (int i = 0; i < n; i++) {
        cin >> heights[i];
    }

    double highest = std::numeric_limits<double>::lowest();
    double second_highest = std::numeric_limits<double>::lowest();

    // Calculate height-weight ratios and find the two highest values
    for (int i = 0; i < n; i++) {
        double ratio = 60.0 / heights[i]; // Calculating height-weight ratio
        if (ratio > highest) {
            second_highest = highest; // Update second highest
            highest = ratio; // Update highest
        } else if (ratio > second_highest && ratio != highest) {
            second_highest = ratio; // Update second highest if it's distinct
        }
    }


    cout << "Highest height-weight ratio: " << highest << endl;
    cout << "Second highest height-weight ratio: " << second_highest << endl;

    return 0;
}

