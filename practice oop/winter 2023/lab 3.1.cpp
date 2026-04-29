 #include<iostream>
 #include<string>
 using namespace std;
 class Employee{
 private:
     string name;
     string employeeID;
     string position;
     float salary;
     string department;

 public:
    Employee(string n,string e,string p,float s,string d){
    name=n;
    employeeID=e;
    position=p;
    salary=s;
    department=d;
    }
    Employee()
    {
        name="";
        employeeID="";
        position="";
        salary=0;
        department="";

    }
void promote(string newPosition);
void giveRaise(float amount);
void transfer(string department);
void display();
};
void Employee::display()
{
    cout<<"Name:"<<name<<endl;
    cout<<"EmployeeID:"<<employeeID<<endl;
    cout<<"Position:"<<position<<endl;
    cout<<"Salary:"<<salary<<endl;
    cout<<"Department:"<<department<<endl;
}
void Employee::promote(string newPosition)
{
    position=newPosition;
}
void Employee::giveRaise(float amount)
{
    salary=salary+amount;
}
void Employee::transfer(string department)
{
    this->department=department;
}
int main()
{
    Employee E1("Jane Doe","E12345","Developer",70000.0,"IT");
    E1.display();
    E1.promote("senior developer");
    E1.giveRaise(5000);
    E1.display();
}
