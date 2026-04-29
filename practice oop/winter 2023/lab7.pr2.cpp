//task b
#include<iostream>
using namespace std;

class Employee
{
protected:
    int empID;
    string name;
    float salary;
    int experience;

public:
    Employee(int ID,string n,float s,int ex)
    {
        empID=ID;
        name=n;
        salary=s;
        experience=ex;
    }
    Employee()
    {
        empID=0;
        name="";
        salary=0.0;
        experience=0;
    }
    void setEmployeeInfo(int ID,string n,float s,int ex)
    {
        empID=ID;
        name=n;
        salary=s;
        experience=ex;
    }
    void displayEmployeeInfo()
    {
        cout<<"ID:"<<empID<<endl;
        cout<<"Name;"<<name<<endl;
        cout<<"Salary:"<<salary<<endl;
        cout<<"Experience:"<<experience<<endl;

    }
    int getExperience()
    {
        return experience;
    }
    int getEmpID()
    {
        return empID;
    }

    string getName()
    {
        return name;
    }

    double getSalary()
    {
        return salary;
    }


};

class Manager:public Employee
{
private:
    string department;
    int teamSize;
public:
    Manager(int ID,string n,float s,int ex,string dept,int sz):Employee(ID, n, s, ex)
    {
        department=dept;
        teamSize=sz;
    }
    Manager():Employee()
    {
        department="";
        teamSize=0;
    }
    void setManagerInfo(int ID,string n,float s,int ex,string dept,int sz)
    {
        setEmployeeInfo(ID, n, s, ex);
        department=dept;
        teamSize=sz;
    }

    void displayManagerInfo()
    {
        cout<<"ID:"<<empID<<endl;
        cout<<"Name:"<<name<<endl;
        cout<<"Salary:"<<salary<<endl;
        cout<<"Experience:"<<experience<<endl;
        cout<<"Department:"<<department<<endl;
        cout<<"TeamSize:"<<teamSize<<endl;

    }

};
int main()
{
    Employee employees[10]=
    {
        {1, "Lia", 50000, 3},
        {2, "Yuji", 55000, 5},
        {3, "Ryujin", 60000, 4},
        {4, "Irene", 52000, 2},
        {5, "Wendy", 58000, 6},
        {6, "Jessi", 54000, 7},
        {7, "Jieun", 62000, 9},
        {8, "Rose", 51000, 1},
        {9, "Mina", 63000, 8},
        {10, "Jihyo", 95000 , 10}
    };
    int maxExpIndex = 0;
    for (int i = 1; i < 10; i++)
    {

        if (employees[i].getExperience() > employees[maxExpIndex].getExperience())
        {
            maxExpIndex = i;
        }
    }

    Manager m2(employees[maxExpIndex].getEmpID(),
               employees[maxExpIndex].getName(),
               employees[maxExpIndex].getSalary(),
               employees[maxExpIndex].getExperience(),
               "CSE", 10);

    cout << "\nEmployee with highest experience is assigned as Manager:" << endl;
    m2.displayManagerInfo();

    return 0;


}
