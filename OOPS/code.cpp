#include<iostream>
#include <string>
using namespace std;


class Student {
private:
float cgpa;
// public:
    // Properties
    string name;
    
    // Methods
    void percentage() {
        cout<< (cgpa * 10) << " % \n";
    }


    //setters

    void setName(String nameVal){
        name = nameVal;
    }
};

// class User {
//     int id;
//     string username;
//     string password;
//     string bio;

//     void deactivate() {
//         cout<< "deleting account\n";
//     }

//     void editBio(string newBio) {
//         bio = newBio;
//     }
// }



int main(){

    Student s1; //Object
    s1.name = "Shradha";
    cout<< s1.name <<endl;
    cout<< sizeof(s1) <<endl;



    Student s2;
    return 0;
}