#include <iostream>
#include <string>
using namespace std;


class User {
private:
  int id;

  string password;

public:

string username;
// Constructor

User(int id) {
    this->id = id;
}


// getter 

string getPassword(){
    return password;
}


// Setter 

void SetPassword(string Password){
    this->password = Password;
};



};


int main(){

User u1(102);
u1.username = "apanacollage";
u1.SetPassword("PRASHANT");

cout<< "username : "<<u1.username<<endl;
cout<<"PassWord is : "<<u1.getPassword()<<endl;



return 0;

}