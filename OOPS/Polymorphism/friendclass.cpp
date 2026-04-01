
#include <iostream>
#include <string>
using namespace std;

class A {
    string secret = "Secrete data";
    friend class B;
    friend void revealSecret(A &obj);
};

class B { // B is a friend class of A
    public:
    void showSecret(A &obj) {
        cout << obj.secret << endl;
    }
};

void revealSecret(A &obj) {
    cout << obj.secret <<endl;
    
}

int main(){
    A a1;
    B b1;

    b1.showSecret(a1);
    return  0;
}