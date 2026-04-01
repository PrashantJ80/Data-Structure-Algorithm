#include <iostream>
#include <string>
using namespace std;

class Animal
{
public:
    string color;
    void eat()
    {
        cout << "eats\n";
    }

    void breathe()
    {
        cout << "breathe\n";
    }
};
class fish : public Animal
{
public:
    int fins;

    void swim()
    {
        eat();
        cout << "swims\n";
    }
};
int main()
{
    fish f1;
    f1.fins = 3;
    cout << f1.fins << endl;
    f1.swim();
    f1.eat();
    f1.breathe();

    return 0;
}