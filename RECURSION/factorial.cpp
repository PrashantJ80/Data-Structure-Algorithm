#include <iostream>
using namespace std;

//recursive function 
int factorial (int n){
    if(n==0) {
    return 1;
    }
  return  n * factorial (n-1);
}

int main(){

   int ans =  factorial(3);
    cout<< ans << endl;
    return 0;


}