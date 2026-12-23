#include<iostream>
using namespace std;

class Student{
    public:
    int roll_no;
    string name;
};

class Teacher{
    public:
    string subject;
    double salary;
};

class TA : public Student, public Teacher{
    public:
    int id;
};

int main() {

    TA T1;
    T1.name = "Nitesh";
    T1.subject = "DSA";
    T1.roll_no = 102;
    T1.salary = 5000;
    T1.id = 1;

    cout<<T1.id<<" "<<T1.name<<" "<<T1.roll_no<<" "<<T1.salary<<" "<<T1.subject<<endl;

    return 0;
}