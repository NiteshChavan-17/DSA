#include<iostream>
using namespace std;

class Teacher {
    
    double salary;
    public:
    string Name;
    string subject;
    string dept;

    
    //parameterised constructor
    Teacher(string Name, string subject, string dept, double salary) {
        this->Name = Name;
        this->subject = subject;
        this->dept = dept;
        this->salary = salary;
    }

    //copy constructor
    Teacher(Teacher &obj) {
        this->Name = obj.Name;
        this->subject = obj.subject;
        this->dept = obj.dept;
        this->salary = obj.salary;
    }

    //getter function
    void setSalary(double s) {
        salary = s;
    }

    //setter function
    double getSalary() {
        return salary;
    }

    void ChangeDept(string newDept) {
        dept = newDept;
    }
};


class Student{
    public:
    string name;
    double* cgpaPtr;

    Student(string name, double cgpa) {
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }

    Student(Student &obj) {
        this->name = obj.name;
        cgpaPtr = new double;
        *cgpaPtr = *obj.cgpaPtr;
    }

    void getInfo() {
        cout<<"Name:"<<name<<" "<<"CGPA:"<<*cgpaPtr<<endl;
    }

    ~Student() {
        cout<<"Hi I delete everything."<<endl;
        delete cgpaPtr;
    }
};

int main() {

    Teacher T1("Nitesh","DSA","Computer",40000);

    cout<<T1.Name<<" "<<T1.dept<<" "<<T1.subject<<" ";

    cout<<T1.getSalary()<<endl;

    Teacher T2(T1);

    cout<<T2.Name<<" "<<T2.dept<<" "<<T2.subject<<" ";
    cout<<endl;

    Student S1("Nitesh",7.38);
    Student S2(S1);

    S1.getInfo();
    S2.getInfo();
    *(S2.cgpaPtr) = 9.2;
    S2.name = "Hello";

    S1.getInfo();
    S2.getInfo();

    return 0;
}