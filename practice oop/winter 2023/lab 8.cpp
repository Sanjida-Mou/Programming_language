#include <iostream>
using namespace std;

class Course
{
protected:
    string courseId;
    string courseName;
    int creditHours;
    double baseFee;

public:
    Course(string Id, string n, int h, double bfee)
    {
      courseId= Id;
      courseName=n;
      creditHours=h;
      baseFee=bfee;

    }
    Course()
    {
        courseId = "0";
        courseName = "Unknown";
        creditHours = 0;
        baseFee = 1000.0;
    }

    float calculateFee()
    {
        return creditHours * baseFee;
    }
    void displayCourseInfo()
    {
        cout << "Display Course Information\n";
        cout << "Course Id : " << courseId << endl;
        cout << "Course Name : " << courseName << endl;
        cout << "Credit Hours : " << creditHours << endl;
        cout << "Base Fee : " << baseFee << endl;
    }
    ~Course()
    {
        cout << "Destructor of Course Class " << endl;
    }
};

class UndergraduateCourse : public Course
{
protected:
    bool hasLabComponent;
    double labFee;

public:
    UndergraduateCourse(string Id, string n, int h, double bfee, bool lab, double lfee):Course(Id,n,h,bfee)
    {
        hasLabComponent = lab;
        labFee = lfee;
    }
    UndergraduateCourse():Course()
    {
        hasLabComponent = true;
        labFee = 500;
    }
    float calculateFee()
    {
        if (hasLabComponent == true)
        {
            return (baseFee * creditHours) + labFee;
        }
        else
        {
            return (baseFee * creditHours);
        }
    }

    void displayCourseInfo()
    {
       cout << "\nDisplay Undergraduate Course Information\n";
       cout << "Course Id : " << courseId << endl;
       cout << "Course Name : " << courseName << endl;
       cout << "Credit Hours : " << creditHours << endl;
       cout << "Base Fee : " << baseFee << endl;

       cout << "HasLabComponent : " << hasLabComponent << endl;
       cout << "LabFee : " << labFee << endl;
    }
    ~UndergraduateCourse()
    {
        cout << "\nDestructor of UndergraduateCourse Class" << endl;
    }
};

class GraduateCourse : public Course
{
protected:
    bool researchProject;
    double projectFee;

public:
    GraduateCourse(string Id, string n, int h, double bfee, bool p, double pfee):Course(Id,n,h,bfee)
    {
        researchProject = p;
        projectFee = pfee;
    }
    GraduateCourse():Course()
    {
       researchProject = true;
       projectFee = 1000.0;

    }
    float calculateFee()
    {
        if (researchProject == true)
        {
            return (baseFee * creditHours) + projectFee;
        }
        else
        {
           return (baseFee * creditHours);
        }
    }

    void displayCourseInfo()
    {
       cout << "\nDisplay Graduate Course Information\n";
       cout << "Course Id : " << courseId << endl;
       cout << "Course Name : " << courseName << endl;
       cout << "Credit Hours : " << creditHours << endl;
       cout << "Base Fee : " << baseFee << endl;

       cout << "ResearchProject : " << researchProject << endl;
       cout << "ProjectFee : " << projectFee << endl;
    }
    ~GraduateCourse()
    {
        cout << "\nDestructor of GraduateCourse Class" << endl;
    }
};

int main()
{
    UndergraduateCourse undergraduateCourses[5] = {
        {"01", "Jihyo", 3, 1500.75, true, 220},
        {"02", "Jieun", 4, 1800.50, false, 100},
        {"03", "Minnie", 2, 1100.30, true, 195},
        {"04", "Mina", 1, 900.10, false, 50},
        {"05", "Sana", 5, 1300.25, true, 330},
    };

    GraduateCourse graduateCourses[5] = {
        {"06", "Yuji", 3, 2000.00, true, 170},
        {"07", "Ryujin", 2, 2200.50, true, 275},
        {"08", "Mickey", 4, 2500.75, false, 300},
        {"09", "Lia", 1, 2100.30, true, 700},
        {"10", "Joy", 5, 2300.60, true, 200},
    };

    cout << "UndergraduateCourseInformation:" << endl;
    for (int i = 0; i < 5; i++)
    {
        undergraduateCourses[i].displayCourseInfo();
    }

    cout << "GraduateCourseInformation:" << endl;
    for (int i = 0; i < 5; i++)
    {
        graduateCourses[i].displayCourseInfo();
    }

    int totalCostForUndergraduateCourse = 0;
    for (int i = 0; i < 5; i++)
    {
        totalCostForUndergraduateCourse += undergraduateCourses[i].calculateFee();
    }
    cout << "\nTotal Cost For Undergraduate Course = " << totalCostForUndergraduateCourse << endl;

    int totalCostForGraduateCourse = 0;
    for (int i = 0; i < 5; i++)
    {
        totalCostForGraduateCourse += graduateCourses[i].calculateFee();
    }
    cout << "\nTotal Cost For Graduate Course = " << totalCostForGraduateCourse << endl;

    return 0;
}
