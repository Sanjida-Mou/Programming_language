#include <iostream>
using namespace std;

class ClassB;

class ClassA
{
private:
    int dataA;

public:
    ClassA(int a)
    {
        dataA=a;
    }

    friend int add(ClassA, ClassB);
} ;

class ClassB
{
private:
    int dataB;

public:
    ClassB(int b)
    {
        dataB=b;
    }

    friend int add(ClassA, ClassB);
};

int add(ClassA a, ClassB b)
{
    return a.dataA + b.dataB;
}

int main()
{
    ClassA obj1(10);
    ClassB obj2(20);

    cout << "Sum: " << add(obj1, obj2) << endl;
    return 0;
}


