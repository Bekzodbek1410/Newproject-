#include <iostream>
using namespace std;

class Student {
public:
    string name;
    int id;
    double gpa;
    string department;
    Student() {
        name="No name";
        id = 0;
        gpa=0;
        department = "NA";
    }
    Student(string name,int id,double gpa,string department) {
        this ->name=name;
        this ->id=id;
        this ->gpa=gpa;
        this ->department=department;
    }
    void display() {
        cout<<"Name: "<<name<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"GPA; "<<gpa<<endl;
        cout<<"Department: "<<department<<endl;
    }
};

int main() {
 Student student1;
    Student student2("Bekzod",230289,4,"Economics");
    student1.display();
    student2.display();
}
