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

    void updateSalary(double newSalary)
    {
        salary=newSalary;
    }
     void updateTeamSize(int newTeamSize)
    {
        teamSize=newTeamSize;
    }
    void displayManagerInfo()
    {
        cout<<"ID:"<<empID<<endl;
        cout<<"Name;"<<name<<endl;
        cout<<"Salary:"<<salary<<endl;
        cout<<"Experience:"<<experience<<endl;
        cout<<"Department:"<<department<<endl;
        cout<<"TeamSize:"<<teamSize<<endl;

    }

};
int main()
{
    Manager mg;
    mg.setManagerInfo(1,"Mou",50000,10,"CSE",3);
    cout<<"Manager Information:"<<endl;
    mg.displayManagerInfo();
    mg.updateSalary(70000);
    mg.updateTeamSize(15);
    cout<<"\nUpdate Manager Information:"<<endl;
    mg.displayManagerInfo();

    return 0;
}

