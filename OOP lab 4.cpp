#include<iostream>
#include<string>
using namespace std;



class Course {
public:
    string title;
    string code;
    int credits;

    Course(){
       title = "Unknown";
        code = "0000";
        credits = 0;
    }
    Course(const string& title, const string& code,int credits): title(title),code(code),credits(credits){}
    void display() {
        cout<<"Title: "<<title<<endl;
        cout<<"Code: "<<code<<endl;
        cout<<"credits: "<<credits<<endl;
    }
};

class Student{
public:
   string name;
    int id;
    double gpa;
    string department;
    Course enrolledcourse;

    Student(){
        name = "No name";
        id = 0;
        gpa = 0;
        department ="NA";
}
    Student(const string& name, int id , double gpa,const string& department){
        this -> name = name;
        this -> id=id;
        this -> gpa=gpa;
        this -> department=department;
    }
    void display() {
        cout<<"Name: "<<name<<endl;
        cout<<"id: "<<id<<endl;
        cout<<"gpa: "<<gpa<<endl;
        cout<<"department: "<<department<<endl;
        cout<<"enrolled course: "<<endl;
        enrolledcourse.display();

    }

};
int main() {
    // Student s1;
    // Student s2("Bekzod",230289,4,"Econ");
    // s1.display();
    // s2.display();

    // Course d1;
    // Course d2("Calculus 1","Math 203",3);
    // d1.display();
    // d2.display();

    Course c("Calculus1","Math 205",3);
    Student st1("bekzod",230289,9.0,"Econ");
    st1.enrolledcourse = c;
    st1.display();
}
