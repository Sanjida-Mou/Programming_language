//Section_B_Mid_3
#include <iostream>
using namespace std;

void concatenateStrings(const char* A, const char* B, char* result) {
    int i = 0, j = 0;

    // Copy characters from the first string A
    while (A[i] != '\0') {
        result[j++] = A[i++];
    }

    // Copy characters from the second string B
    i = 0; // Reset i for the second string
    while (B[i] != '\0') {
        result[j++] = B[i++];
    }

    // Null terminate the result string
    result[j] = '\0';
}

int main() {
    // Allocate enough space for the result (length of A + length of B)
    char result[200]; // adjust size as necessary

    // User input strings
    char A[100], B[100];

    cout << "Enter the first string A: ";
    cin >> A;

    cout << "Enter the second string B: ";
    cin >> B;

    // Concatenate the strings
    concatenateStrings(A, B, result);

    // Print the result
    cout << "Concatenated String: " << result << endl;

    return 0;
}

