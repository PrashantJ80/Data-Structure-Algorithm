#include <iostream>
using namespace std;

void print (int n ){
    if (n == 0){
        return ;
    }

    cout << n <<  " "; // kaam          5
    print (n-1); //faith, next call    4 3 2 1
}
  

int main(){

     print(100);
    return 0;
}