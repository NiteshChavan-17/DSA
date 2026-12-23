#include<iostream>
using namespace std;

class Parent{
    public:

    void show() {
        cout<<"Parent class\n";
    }

    virtual void hello() {
        cout<<"Hello from parent\n";
    }
};

class Child : public Parent{
    public:

    void show() {
        cout<<"Child class\n";
    }

    void hello() {
        cout<<"Hello from child\n";
    }
};

int main() {
    Child C1;
    C1.hello();

    return 0;
}