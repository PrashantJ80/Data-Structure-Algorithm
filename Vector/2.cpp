#include <iostream>
using namespace std;


// void funcInt() {

//     int *ptr = new int;
//     *ptr = 6;

//     cout << *ptr;

//     delete ptr;

// }

// void funcArr() {
//     int size;
//     cin >> size;

//     int *ptr = new int[size];

//     int x = 1;
//     for(int i=0; i<size; i++){
//         ptr[i] = x;
//         cout << ptr[i] << " ";
//         x++;
//     }
//     cout << endl;
//     delete [] ptr;
// }

int* func() {
    int *ptr = new int;
    *ptr = 1200;
    cout << "ptr points to " << *ptr <<endl;

    return ptr;

}

int main(){
    // funcArr();
    int *x = func();
    cout << *x <<endl;
    return 0;

}