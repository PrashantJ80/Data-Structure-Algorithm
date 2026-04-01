#include <iostream>
using namespace std;


class Car {

   string name;
   string color;


   public:

   Car() { //Default Constructor....
    cout<< " Constructor without parameter..\n";
   }





//Parametetrised Constructor....
   Car(string name, string color) {
    cout<< " Constructer With Parmeter....\n";
    this->name = name;
    this->color = color;
    // *this.color = color;
   }

   void start() {

    cout<< " car has started.. \n";

   }

   void stop(){
   cout<< "Car has Stop.. \n";
   }

   //Getter 
   string getName() {
    return name;

   }

};

int main(){
 
    Car C0; //Non Parameterised Constructor
    Car c1("Maruti 800", "white");
    Car c2("Foruner", "white");
    cout<< "car name : " <<c1.getName() <<endl;

    return 0;
    
}