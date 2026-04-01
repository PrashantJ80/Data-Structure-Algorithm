

//     cout << (3 & 5) << endl;   //1  bitwise and
//     cout << ( 3 | 5) << endl;  //7  bitwise or
//     cout << ( 3 ^ 5) << endl;  //6  bitwise xor
//     cout << (~6)  << endl;  //-7  8 bit  bitwise nor
//     cout << (~0) <<endl;   //bitwise nor
    //    cout << (~4) <<endl;  //Not Operator
    //    cout << (8>>1)<<endl;  //Right Shift
//     return 0;
// }



//Binary Shift Operator
// #include <iostream>
// using namespace std;
// int main(){
    
//     cout << ( 7 << 2) <<endl;   // Left Wise - BITWISE
//     cout << ( 7 >> 2) <<endl;   //Right Wise - BITWISE
    

//     return 0;

// }

#include <iostream>
using namespace std;

void oddOrEven( int num){
    if(!(num & 1 )){
        cout << "Even\n";
    }else {
        cout<< "odd\n";
    }

}

int main() {
oddOrEven(5);
oddOrEven(8);


    return 0;
}