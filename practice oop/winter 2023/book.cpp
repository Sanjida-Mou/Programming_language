#include<iostream>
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
    Book(string t,string a,string I,string g)
    {
        title=t;
        author=a;
        ISBN= I;
        genre= g;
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
    cout<<"Availability: " << (isAvailable ? "Available" : "Not Available") <<"\n\n"<<endl;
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
void Book::reserve()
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
    Book book1("The Great Gatsby", "F. Scott Fitzgerald", "9780743273565", "Fiction");
    Book book2("1984", "George Orwell", "9780451524935", "Dystopian");

    cout << "Status of 'The Great Gatsby':" << endl;
    book1.display();

    book1.borrow();

    cout << "Status of 'The Great Gatsby' after borrowing:" << endl;
    book1.display();

    cout << "Attempt to borrow and reserve '1984':" << endl;
    book2.reserve();
    book2.borrow();

    book1.Return();
    cout << "Status of 'The Great Gatsby' after returning:" << endl;
    book1.display();

    return 0;
}


