#include <iostream>
using namespace std;

class Animal
{
public:
    void sound()
    {
        cout << "Animal makes a sound" << endl;
    }
};

class Mammal : public Animal
{
public:
    void sound()
    {
        cout << "Mammal makes a sound" << endl;
    }
};

class Dog : public Mammal
{
public:
    void sound()
    {
        cout << "Dog barks" << endl;
    }
};

int main()
{
    Animal a;
    a.sound();

    Mammal m;
    m.sound();

    Dog d;
    d.sound();

    return 0;
}

