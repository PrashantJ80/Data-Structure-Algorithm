// Run-time Polymorphism

// function-oerriding

#include <iostream>
#include <string>
using namespace std;

class Parent{

    public:

    void show() {
        cout<< "parent class -show... \n";

    }
};

class Child : public Parent {
public:

    void show() {
        cout<< "child class -show... \n";  //This function override a parent class show 

    }
};

int main(){

    Child child1;
    child1.show();
    return 0;
}