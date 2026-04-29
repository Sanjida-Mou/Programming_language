/*#include<iostream>
#include<string>
using namespace std;
class Book
{
private:
    string title;
    string author;
    string ISBN;
    string genre;
    int isAvailable;
public:
    Book(string t,string a,string I,string g,int s)
    {
        title=t;
        author=a;
        ISBN= I;
        genre= g;
        isAvailable= s;
    }
    Book()
    {
        title="";
        author="";
        ISBN="";
        genre="";
        isAvailable=0;
    }
    void borrow();
    void Return();
    void reserve();
    void display();

};
void Book::display()
{
    cout<<"Title:"<<title<<endl;
    cout<<"Author:"<<author<<endl;
    cout<<"ISBN:"<<ISBN<<endl;
    cout<<"Genre:"<<genre<<endl;
    cout<<"Availability:"<<isAvailable<<endl;
}
void Book::borrow()
{
    if (isAvailable)
    {
        isAvailable = 0;
        cout << title << " has been borrowed.\n"<<endl;
    }
    else
    {
        cout << title << " is currently unavailable.\n"<<endl;
    }
}

void Book::Return()
{
    isAvailable = 1;
    cout << title << " has been returned and is now available.\n"<<endl;

}
void Book:: reserve()
{
    if (isAvailable == 0)
    {
        cout << title << " has been reserved.\n"<<endl;
    }
    else
    {
        cout << title << " is available; no need to reserve.\n"<<endl;
    }
}
int main()
{
    Book book1("The Great Gatsy","F.Scott Fitzgerald","9780743273565","Fiction");
    Book book2("1984", "George Orwell","9780451524935","Dystopian");

    cout << "Status of 'The Great Gatsby':\n"<<endl;
    book1.display();

    book1.borrow();
    cout << "\nStatus of 'The Great Gatsby' after borrowing:\n"<<endl;
    book1.display();

    cout << "Attempt to reserve and borrow '1984':\n"<<endl;
    book2.reserve();
    book2.borrow();

    book1.returnBook();
    cout << "\nStatus of 'The Great Gatsby' after returning:\n"<<endl;
    book1.display();

    return 0;

}*/

#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string ISBN;
    string genre;
    int isAvailable;

public:
    Book(string t,string a, string isbn,string g)
        : title(t), author(a), ISBN(isbn), genre(g), isAvailable(1) {}

    // Method to borrow the book
    void borrow() {
        if (isAvailable == 1) {
            isAvailable = 0;
            std::cout << title << " has been borrowed." << std::endl;
        } else if (isAvailable == 0) {
            std::cout << title << " is already borrowed." << std::endl;
        } else if (isAvailable == -1) {
            std::cout << title << " is reserved and cannot be borrowed." << std::endl;
        }
    }

    // Method to return the book
    void returnBook() {
        if (isAvailable == 0 || isAvailable == -1) {
            isAvailable = 1;
            std::cout << title << " has been returned and is now available." << std::endl;
        } else {
            std::cout << title << " is already available." << std::endl;
        }
    }

    // Method to reserve the book
    void reserve() {
        if (isAvailable == 0) {
            isAvailable = -1;
            std::cout << title << " has been reserved." << std::endl;
        } else if (isAvailable == 1) {
            std::cout << title << " is available and does not need to be reserved." << std::endl;
        } else if (isAvailable == -1) {
            std::cout << title << " is already reserved." << std::endl;
        }
    }

    // Method to display the status of the book
    void displayStatus() const {
        std::cout << "Status of \"" << title << "\": ";
        if (isAvailable == 1) {
            std::cout << "Available" << std::endl;
        } else if (isAvailable == 0) {
            std::cout << "Borrowed" << std::endl;
        } else if (isAvailable == -1) {
            std::cout << "Reserved" << std::endl;
        }
    }
};

int main() {
    // Create two Book objects
    Book book1("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565", "Fiction");
    Book book2("1984", "George Orwell", "9780451524935", "Dystopian");

    // Simulate operations
    book1.displayStatus();
    book1.borrow();
    book1.displayStatus();

    book2.reserve();
    book2.borrow();

    book1.returnBook();
    book1.displayStatus();

    return 0;
}
