#include<iostream>
#include<string>
using namespace std;
class Employee{
protected:
    int empID;
    string name;
    float salary;
    int experience;
public:
    Employee(int id,string n,float s,int ex)
{
    empID=id;
    name=n;
    salary=s;
    experience=ex;
}
Employee()
    {
        empID=0;
        name=" ";
        salary=0.0;
        experience=0;
    }
    void setEmployeeInfo(int id,string n,float s,int ex)
    {
        empID=id;
        name=n;
        salary=s;
        experience=ex;
    }
    void displayEmployeeInfo()
    {
       cout<<"Employee's Information: "<<endl;
       cout<<"Employee's ID: "<<empID<<endl;
       cout<<"Employee's Name: "<<name<<endl;
       cout<<"Employee's Salary: "<<salary<<endl;
       cout<<"Employee's Experience: "<<experience<<endl;
    }
};
class Manager:public Employee
{
private:
    string department;
    int teamSize;
public:
    Manager():Employee()
    {
        department=" ";
        teamSize=0;
    }
    Manager(int id,string n,float s,int ex,string dept,int team):Employee(id,n,s,ex)
    {
        department=dept;
        teamSize=team;
    }
    void setManagerInfo(int id,string n,float s,int ex,string dept,int team)
    {
        setEmployeeInfo(id,n,s,ex);
        department=dept;
        teamSize=team;
    }
    void updateTeamSize(int newTeamSize)
    {
        teamSize=newTeamSize;
    }
    void updateSalary(double newSalary)
    {
        salary=newSalary;
    }
    void displayManagerInfo()
    {
        displayEmployeeInfo();
        //cout<<"Manager's Information: "<<endl;
        cout<<"Manager's Department Name: "<<department<<endl;
        cout<<"Manager's Team Size: "<<teamSize<<endl;
    }

};
int main()
{
    Manager mg;
    mg.displayManagerInfo();
    Manager mg2(1057,"ANNY",80000,5,"CSE",10);
//mg.setEmployeeInfo(1057,"ANNY",80000,5);
   // mg2.setManagerInfo("CSE",10);
    //cout<<"Manager's Information: "<<endl;
    mg2.displayManagerInfo();
    mg.updateTeamSize(15);
    mg.updateSalary(100000);
    cout<<"Manager Update Information: "<<endl;
    mg.displayManagerInfo();
    return 0;
}
