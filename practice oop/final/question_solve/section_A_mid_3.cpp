#include <iostream>
using namespace std;

void findLastWord(const string &name, string &lastWord) {
    int i = name.length() - 1;

    // Skip trailing spaces, if any
    while (i >= 0 && name[i] == ' ') {
        i--;
    }

    // Find the last word
    int end = i; // The end of the last word
    while (i >= 0 && name[i] != ' ') {
        i--;
    }

    // Now, i points to the character before the last word
    int start = i + 1; // The start of the last word
    lastWord = name.substr(start, end - start + 1); // Extract last word
}

int main() {
    string name1, name2;

    // Input two names
    cout << "Enter first name: ";
    getline(cin, name1);
    cout << "Enter second name: ";
    getline(cin, name2);

    string lastWord1, lastWord2;

    // Find the last words
    findLastWord(name1, lastWord1);
    findLastWord(name2, lastWord2);

    // Compare the last words
    if (lastWord1 == lastWord2) {
        cout << "same" << endl;
    } else {
        cout << "different" << endl;
    }

    return 0;
}

