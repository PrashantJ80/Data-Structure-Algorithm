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

        ~Car () {
            cout<< "deleting object..\n";
            if(milage != NULL) {
                delete milage;
                milage = NULL;
            }
            
        }


    };
    int main(){

    Car c1("Maruti 800" , "White");

cout << c1.name << endl;
cout << c1.color << endl;
cout << *c1.milage <<endl;


cout << *c1.milage <<endl;





   

        return 0;
    }