// Q1 What will be the output of the following programs:

/*#include <iostream>
using namespace std;

int main() {

    int x=2, y=5;

    int exp1 = (x * y / x); //5
    int exp2 = (x * ( y / x )); //4

    cout << exp1 << endl;
    cout << exp2 << endl;

    return 0;

}*/


// #include <iostream>
// using namespace std;
// int main() {
//   int a = 5;
//   // int b = ++a; //a=6, b=6;
//   int b = a++;
//   cout<< "a:- " << a <<endl;
//   cout<< "b:- " << b <<endl;
//   return 0;
// }


// #include <iostream>

// using namespace std;

// int main(){

//   int x, y, z;

//   x = y = z = 2;

//   x += y; 
//   cout << x <<endl;


//   y -= z;
//   cout << y <<endl;

//   z /= (x + y);

//   cout << z <<endl;
//   return 0;
// }

// #include <iostream>
// using namespace std;
// int main() {
//   int x = 9, y = 12;
//   int a = 2, b = 4, c = 6;
//   int exp = 4 / 3 * (x + 34) + 9  *  (a + b * c) + (3 + y * (2 + a))/ (a+ b*y);
//   cout << exp <<endl;
//   return 0;

// }


#include <iostream>
using namespace std;

int main(){
 
  int x=10, y=5;

  int exp1 = (y*(x/y + x/y));
  int exp2 = (y*x/y+y*x/y);

  cout << exp1 <<endl;
  cout << exp2 <<endl;
  
  return 0;

}