// Write a Function to clear the range of bits from i to j in a given number.
// (i and j are counted backwards from the right end of the number)


#include <iostream>
using namespace std;

void bit(int num, int i, int j){
    num = num & ((~0 << (j + 1)) | ((1 << i) - 1));
    cout << num <<endl;
}

int main(){


bit(31, 1, 3);


    return 0;
}

