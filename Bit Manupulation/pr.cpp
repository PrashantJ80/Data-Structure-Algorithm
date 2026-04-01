// WAF to update the ith bit in a number according to given value (0 or 1).


// num = 7, i = 2, val = 0
// num = 7, i = 3, val = 1
/*
#include <iostream>
using namespace std;

void updateIthBit(int num, int i, int val) {
    num = num & ~( 1 << i);   // clear ith bit

    num = num | (val << i);  // set ith bit  

    cout << num << endl;

} 
int main(){

updateIthBit(7, 2, 0);
updateIthBit(7, 3, 1);


    return 0;
}*/

// WAF to clear last i bits of a number.

//  clear Last i Bits

#include <iostream>
using namespace std;

void ClearIthbits(int num, int i){

    num = num  & (~0) << i;
    cout << num << endl;
}

int main(){
    ClearIthbits(15, 2);
    return 0;
}