// OOPS impportant topics 

#include <iostream>
#include <string>
using namespace std;


class Base {
    public:
    virtual void print() {
        cout << "Base" <<endl;

    }
};


//Single level inheritance
class Derived : public Base {
    public:
    void print() override {
        cout<< "Derived" << std::endl;

    }
};


int main(){
Base* b = new Derived();
b->print();

delete b;  //deallocate memory

return 0;

}