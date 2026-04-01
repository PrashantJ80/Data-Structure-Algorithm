// // 

// #include <iostream>
// using namespace std;

// int main(){

//     int a = 10;

//     int *ptr = &a;
//     cout << &a << " = " << ptr << endl;
//     cout << "Dereference operator : - " << *ptr  << endl;
//     cout << "Dereference operator : - " << *(&a)  << endl;

//     // float b = 3.14;
//     // float *fptr = &b;

//     // cout<<"float ptr size is = "<<sizeof(fptr)<<endl;
//     // cout <<"int ptr size is = " << sizeof(ptr)<<endl;
    

//     int **pptr = &ptr;
//     cout << &ptr << " = " << pptr <<endl;


//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main(){

// int a = 10;

// int *ptr = &a;

// cout << ptr << endl;
// cout << &a << endl;

// *ptr = 20; // access the a using pointers


// cout<< "Usign dereference operator in change the value of a :- " << a << endl;

//     return 0;
// }

//  Null pointer;

// #include <iostream>
// using namespace std;
// int main(){

//  int *ptr =  NULL;

// //  cout << ptr << "\n";  // Random value print 
//  cout << *ptr << endl;
//   cout << ptr << "\n";  // Random value print 

//     return 0;
// }

// PASSING ARGUMENTS

// Pass by value

// #include <iostream>
// using namespace std;
// void changeA(int param){
//     param = 20;
//     cout<< param << endl;
// }
// int main(){
//     int a = 10;
//     changeA(a);
//     cout << a << "\n";
//     return 0;
// }

// Pass by reference Using Pointers ?? 

// #include <iostream>
// using namespace std;

// void changeA(int *ptr) {
//     *ptr = 20;
//     cout << *ptr << "\n";

// }
// int main(){

// int a = 10;
// changeA(&a);
// cout << a << "\n";
//     return 0;

// }


// Pass By Reference using Reference Variable 

// #include <iostream>
// using namespace std;

// void changeA( int &a){

//     a = 90;
//     cout << a <<endl;

// }

// int main(){
//     int a = 10;
//     changeA(a);
//     cout << a <<endl;
//     return 0;
    
// }

// Q What will ptr2 point to in the following code:

// int x = 5, y = 10;
// int *ptr = &x, *ptr2 = &y;
// ptr2 = ptr1;

// #include <iostream>
// using namespace std;
// int main(){


//     int x = 5, y = 10;

//     int *ptr = &x, *ptr2 = &y;
    
//     ptr2 = ptr;

//     cout << ptr << endl;
//     cout << ptr2 << endl;
//     cout << &x << endl;
//     return 0;

// }


#include <iostream>
using namespace std;
int main () {

float* a, b;
int *ptr = 0;

cout << ptr <<endl;

// b is a normal float value; 
// float* a is a pointer of float; 

    return 0;

}