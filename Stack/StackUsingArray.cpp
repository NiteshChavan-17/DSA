#include <iostream>
using namespace std;

class Stack {
    int top;
    int size;
    int *arr;

public:
    Stack(int s) {
        size = s;
        top = -1;
        arr = new int[size];
    }

    ~Stack() {
        delete[] arr;
    }

    void push(int val) {
        if(top==size-1){
            cout<<"Stack Overflow"<<endl;
            return;
        }

        top++;
        arr[top] = val;
        cout<<val<<" Inserted"<<endl;
    }

    void pop() {
        if(top==-1) {
            cout<<"Stack underflow"<<endl;
            return;
        }

        cout<<arr[top]<<" removed from stack"<<endl;
        top--;
    }

    int peek() {
        return arr[top];
    }
    
    bool Empty() {
        return top==-1;
    }
};

int main() {
    
    Stack s(5);
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);

    s.pop();
    s.pop();

    s.peek();

    while(!s.Empty()) {
        cout<<s.peek()<<" ";
        s.pop();
    }

    return 0;
}