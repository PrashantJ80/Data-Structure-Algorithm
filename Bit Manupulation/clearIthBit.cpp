#include <iostream>
using namespace std;

clearIthBit(int num, int i){
    int bitmask = ~(1<<i);
    return num & bitmask;
}



int main(){
    cout << clearIthBit(6 , 1) << endl;
    return 0;
}

// 1 ---> 0
// 0 ----> 0