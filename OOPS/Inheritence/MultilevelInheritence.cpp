#include<iostream>
using namespace std;

class Person{
    public:
    string name;
    int age;
};

class Student : public Person{
    public:
    int roll_no;
};

class GradStudent: public Student{
    public:
    string researchTopic;
};

int main() {
    
    GradStudent G1;
    G1.name = "Nitesh";
    G1.age = 22;
    G1.roll_no = 102;
    G1.researchTopic = "Machine Learning";

    cout<<G1.name<<" "<<G1.age<<" "<<G1.roll_no<<" "<<G1.researchTopic<<endl;

    return 0;
}