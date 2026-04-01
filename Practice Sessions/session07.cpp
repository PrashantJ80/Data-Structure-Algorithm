// #include <iostream>
// using namespace std;
// // // 101 --> 5

// void binTodec(int binNum){
//     int n = binNum;
//     int decNum = 0;
//     int pow = 1;  // 2^0

//     while (n > 0){

//         int lastdig = n % 10; //1
//         decNum += lastdig * pow;
//         pow *= 2;
//         n = n/10;

//     }

//     cout << "The Binary to decimal of  " <<binNum<< "  no is :- "<<decNum<<endl;
// }

// // 5 --> 101
// void decTobin(int decNum){

//     int pow = 1; //
//     int n = decNum;
//     int binNum = 0;
    
    
//     while ( n > 0 ){
  
//         int rev = n % 2; //1

//         binNum += rev * pow; //1

        
//         pow = pow * 10;

//         n = n / 2;
    
//     }
//     cout << "decimal to binary is :- "<< binNum <<endl;
// }
// int main(){

//     binTodec(101);
//     decTobin(5);
//     return 0;
// }










// SameCode Different Apporach
#include <iostream>
using namespace std;

int binaryToDecimal( string binary_num) {
    int num = 0;
    int n = binary_num.size();
    int pow_2 = 1;
    for(int i = n-1; i >= 0; i--){
        if (binary_num[i] == '1') {
             num += pow_2;
        }
        pow_2 *= 2;
    }
    return num;
}

string decimalTobinary(int num) {

    string binaryNum = "";

    while(num != 0){
        if(num%2 == 1){
            binaryNum = "1" + binaryNum;
        }
        else {
            binaryNum = "0" + binaryNum;
        }
        num /= 2;
    }
    return binaryNum;
}

int main(){
    // cout<<binaryToDecimal("100101");
    int num = 5;
    string binaryNumbar = decimalTobinary(num);
cout<<binaryNumbar<<endl;
    return 0;
}

