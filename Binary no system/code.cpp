// #include <iostream>
// using namespace std;
// int main(){
// cout << sizeof(long int) <<endl;
// cout << sizeof(long long int) << endl;
//     return 0;
// }

// #include <iostream>
// using namespace std;

// void binToDecimal(int binNum){

//     int n = binNum;
//     int decNum = 0;
//     int pow = 1; //2^0 2^1 2^2 ..


//     while ( n > 0){

//         int lastDig = n % 10;

//         decNum += lastDig * pow;
//         pow = pow * 2;

//         n = n / 10;
//     }

//     cout << decNum << endl;
// }

// void decTobin(int decNum){

//     int n = decNum;
//     int pow = 1; //10^0 10^1
//     int binNum = 0;
//     while (n > 0){

//         int rem = n % 2;
//         binNum += rem * pow;
//         n = n / 2;
//         pow = pow * 10;

//     }

//     cout << binNum << endl;
// }


// int main(){

//     binToDecimal(101);
//     decTobin (8);

//     return 0;
// }

