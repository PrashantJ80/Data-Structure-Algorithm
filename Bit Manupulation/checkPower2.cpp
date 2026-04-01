
// 4 --> 100 & 3 --> 011 ---> 000



#include<iostream>
using namespace std;
bool isPower2(int num){
    if(!(num & (num-1))){
        return true;
    }else {
        return false;
    }
}

int main(){
    cout << isPower2(4)<<endl;
    cout <<isPower2(9)<<endl;

return 0;
}