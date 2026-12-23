#include<iostream>
using namespace std;

class ABC{

    public:

    ABC() {
        cout<<"Constructor\n"<<endl;
    }

    ~ABC() {
        cout<<"Destructor\n"<<endl;
    }
};

int main() {

    if(true) {
        static ABC obj;
    }

    cout<<"End of main function\n"<<endl;

    return 0;
}