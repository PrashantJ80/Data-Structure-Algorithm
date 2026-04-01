#include <iostream>
using namespace std;


int setIthBit(int num, int i){

    int bitmask = 1 << i;  //left shift operator.

    return (num | bitmask);
}

int main(){
cout<<setIthBit(6,3)<<endl;
    return 0;

}