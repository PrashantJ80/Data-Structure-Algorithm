#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int cgpa;
    string name;

public:
    //setters
void setCgpa(int cgpaVal) {
    cgpa = cgpaVal;
}

void setName(string nameVal) {
    name = nameVal;
}


    //getters

    string getName() {
        return name;
    };

      int getCgpa() {
        return cgpa;
    };



};

int main(){

    Student s1;
    s1.setName("Shradha");
    s1.setCgpa(9);


    cout<< s1.getName() <<endl;
    cout << s1.getCgpa() << endl;

    return 0;
}