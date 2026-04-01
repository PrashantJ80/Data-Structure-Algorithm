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

        // // Copy constructor
        // Car (Car &original){
        //     cout<< " copying original to new..\n";
        //     name = original.name;
        //     color = original.color;
        //     milage = original.milage;
        // }



            Car (Car &original){
            cout<< " copying original to new..\n";
            name = original.name;
            color = original.color;
            milage = new int;
            *milage = *original.milage;

        }
    };
    int main(){

    Car c1("Maruti 800" , "Black");

    Car c2(c1);
    cout<< c2.name << endl;
    cout << c2.color << endl;



    Car c3(c1);
        cout<< c2.name << endl;
        cout << c2.color << endl;
        cout<<*c3.milage << endl;
        *c3.milage = 10;

        cout<< *c1.milage << endl;

        return 0;
    }