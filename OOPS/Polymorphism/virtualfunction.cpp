// Run-time Polymorphism

// function-oerriding

#include <iostream>
#include <string>
using namespace std;

class Parent
{

public:
    void show()
    {
        cout << "parent class -show... \n";
    }


    virtual void hello() {
        cout <<" Parent Hello\n";
    }
};

class Child : public Parent
{
public:
    void show()
    {
        cout << "child class -show... \n"; // This function override a parent class show
    }

    void hello(){
        cout << "child hello\n";
    }
};

int main()
{

    Child child1;
    Parent *ptr;
    
    ptr = &child1;   //Run time Binding --> Code jab run karega tab poin tkarega
    ptr ->hello();
    return 0;
}