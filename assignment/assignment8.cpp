/*Q1 > What will be the output of the following code  : 

int x;
int *ptr;
x = 7;
ptr = &x;
cout << *ptr; */


// #include <iostream>
// using namespace std;

// int main(){
//     int x;
//     int *ptr;
//     x = 7;
//     ptr = &x; //address  of  x 
//     cout << *(ptr) <<endl; // use dereference operator

// }

/* Q2 --> What will be the output of the following code :

void multiplyBy2(int &a, int &b, int &c) { // reference variable used 

a *= 2; //2
b *= 2; //4
c *= 2; //6

}
int main (){
int x = 1, y = 2, z = 3 ;
multiplyBy2(x, y, z);
cout << x << y << z << "\n" ;

return 0;
}

*/

// #include <iostream>
// using namespace std;
// void multipleby2( int &a, int &b, int &c) {

//     a  *= 2;
//     b  *= 2;
//     c  *= 2;
// }

// int main(){

//     int x = 1, y = 2,  z = 3;
//     multipleby2( x, y, z);

//     cout << x << y << z <<endl; //2, 4, 6


// }


/*

Q3 -> What will be the output of the following code:

int a = 32;
int *ptr = &a; address of a.

char ch = 'A';
char &cho = ch ; //reference variable

cho += a;  
*ptr += ch; 
cout << a << ", " << ch <<endl; // 32

*/

#include <iostream>
using namespace std;
int main() {

int a = 32;
int *ptr = &a;

char ch = 'A'; // 'A' = 65;
char &cho = ch;


cho += a; //a (65 + 32 = 97)
*ptr += ch; // 32 + a(97) = 129

cout << a << " , " << ch << endl; // 129 , a


    return 0;

}