#include <iostream>
using namespace std;
int main() {


      int x = 200, y = 50 , z = 100;

      if (x > y && y > z) {

        cout << "Hello \n"; //0

      } 
      if (z > y && z < x) {

        cout << " c++ \n "; //1

      }

      if (( y + 200) < x  && ( y + 150) < z) {

        cout << "Hello C++ \n";//0

      }

    return 0;

} 