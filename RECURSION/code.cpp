// Stack OverFlow Problem

// 1)Local Variable
// 2) Missing Base_Case


#include <iostream>
using namespace std;



void func(){

    cout << "function call..Work\n";
    func();
}


int main(){
func();


return 0;

}