//problem 3
#include <iostream>
#include <cstring> // for strcpy
using namespace std;

// Step 1: Define the Book class
class Book {
private:
    int id;                 // Private member to store book ID
    char title[100];        // Private member to store book title
    float price;            // Private member to store book price

public:
    // Public method to set the details of the book
    void setDetails(int bookId, const char* bookTitle, float bookPrice) {
        id = bookId;
        strcpy(title, bookTitle); // Copy the title into the title array
        price = bookPrice;
    }

    // Public method to display the details of the book
    void display() const {
        cout << "Book ID: " << id << endl;
        cout << "Book Title: " << title << endl;
        cout << "Book Price: $" << price << endl;
    }
};

int main() {
    // Step 3: Create an object of the Book class
    Book myBook;

    // Set the details of the book using the setDetails method
    myBook.setDetails(101, "C++ Programming", 29.99);

    // Display the book's details using the display method
    myBook.display();

    return 0;
}
