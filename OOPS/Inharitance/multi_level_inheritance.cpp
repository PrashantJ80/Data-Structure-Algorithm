#include <iostream>
#include <string>
using namespace std;

class Animal {
    public:
    void eat() {
        cout<< "eats\n";
    }
     void breathe() {
        cout<< "breathes\n";
    }
};

class Mammel : public Animal {
    public :
    string bloodType;
    Mammel(){
        bloodType = "warm";

    }
};
 

class Dog : public Mammel {
    public: 
    void tailWag() {
        cout << " a Dog wags its tail\n";
    }
};

int main() {
    Dog d1;

    d1.eat();
    d1.breathe();
    d1.tailWag();


}