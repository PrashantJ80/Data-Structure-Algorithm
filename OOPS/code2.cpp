// Shallow &
// Deep Copy


    #include <iostream>
    #include <string>
    using namespace std;
    class Car {

        public:

        string name;
        string color;
        int *milage;


        Car(string name, string color){
            this->name = name;
            this->color = color;
            milage = new int; // Dynamic allocation
            *milage = 12;
        }

        // Copy constructor
        Car (Car &original){
            cout<< " copying original to new..\n";
            name = original.name;
            color = original.color;
            milage = new int;      //Deep Copy
            *milage = *original.milage;  //Deep Copy
        } 

        ~car () {
            cout<< "deleting object..\n";
            
        }


    };
    int main(){

    Car c1("Maruti 800" , "White");
Car c2(c1);
cout << c2.name << endl;
cout << c2.color << endl;
cout << *c2.milage <<endl;
*c2.milage = 10;

cout << *c1.milage <<endl;





   

        return 0;
    }