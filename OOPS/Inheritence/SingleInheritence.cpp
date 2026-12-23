#include<iostream>
using namespace std;

class Person{
    public:
    string name;
    int age;

    Person(string name, int age) {
        this->name = name;
        this->age = age;
        cout<<"parent connstructor"<<endl;
    }

    ~Person() {
        cout<<"Parent Destructor"<<endl;
    }
};

class Student : public Person{
    public:
    int roll_no;

    Student(string name, int age, int roll_no) : Person(name, age) {
        this->roll_no = roll_no;
        cout<<"Child Constructor"<<endl;
    }

    void getInfo() {
        cout<<"Name:"<<name<<" "<<"Age:"<<age<<" "<<"Roll no:"<<roll_no<<endl;
    }

    ~Student() {
        cout<<"child destructor"<<endl;
    }
};

int main() {
    Student S1("Nitesh",22,102);
    
    S1.getInfo();
}