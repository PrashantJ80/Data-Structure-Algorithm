// #include <iostream>
// using namespace std;

// void sayHello() {
//     cout<<"Hello :)\n";

// }
// void assistant() {

//     sayHello();
//     cout<<"Work done \n";
// }

// int main(){
//  assistant();

//     return 0;
// }

// declare a function and defination of function

// #include <iostream>
// using namespace std;

// void sayhello() //function declare
// {

//     cout<<"Hello :)\n"; //defination of function 
// }

// int main(){
//     sayhello();
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int sum (int a, int b){
//     int sum = a + b;
//     return sum;
// }
// int diff (int a, int b=1){
//     int diff = a - b;
//     return diff;
// }


// int main(){
//     int s = sum(3,4);
//     cout<<"sum is :- " << s <<endl;
//        int d = diff(2);
//     cout<<"diff is :- " << d <<endl;
    
//     return 0;
// }

// WAF to Print a product of 2 number which has give in arguments

// #include <iostream>
// using namespace std;

// int prod(int a, int b){ // a or b are parameters 
//     int p = a * b;
//    return p;
// }
// int main(){
// cout<<prod(3,60); //3 or 6 is arguments 
//     return 0;
// }

// WAF to Print boolean for a Even no 1 and Odd no 0

// #include <iostream>
// using namespace std;
// bool isEven(int n){
//     if(n % 2 == 0){
//         // cout << "Its even no "<<endl;
//         return true;


//     }else{
//         // cout<<"Its a an odd no "<<endl;
//         return false;
//     }
// }
// int main(){
//     cout<<isEven(10)<<endl;

//     return 0;

// }

// WAF to print the factorial of a number , n

// #include <iostream>
// using namespace std;
// int factorial(int n){
//    int fact = 1;
//    for(int i=1 ; i<=n; i++){
//     fact *= i;
//    }
//    cout<<"factorial of ("<<  n  <<") is a ="<<fact <<endl;
//    return fact;
// }
// int main() {
// factorial(0);
// factorial(1);
// factorial(2);
// factorial(3);
// factorial(4);
// factorial(5);
// factorial(6);
// factorial(7);
// factorial(8);
// factorial(9);
//     return 0;
// }


// #include <iostream>
// using namespace std;



//     bool isprime(int n){

//     if (n==1){
//         return false;
//     }
//     for(int i = 2; i*i <= n; i++){
//         if( n % i == 0){
//             return true;
//         }else{
//             return false;
//         }
//         // cout<<isprime<<endl;
//         // return isprime;

//     }
//     // cout<<isprime<<endl;
//     return isprime;
// }



// int main(){

//  cout<<isprime(4)<<endl;
//  cout<<isprime(9)<<endl;
//     return 0;
// }

// concept of local scope and global scope

// #include <iostream>
// using namespace std;
    
// int  b; //global scope outer the function.

// int main(){

//  int a; //Local Scope its under the function.

//  cin>>a;
//  cin>>b; //global scope used to cin in under the function.

//  cout<<"a+b = "<<a+b<<endl;


//     return 0;
// }

//Binomial Coefficient 

// #include <iostream>
// using namespace std;

// int factorial(int n){

//     int fact = 1;

//     for (int i=1; i<=n; i++){

//         fact *= i;

//     }
//     return fact;
// } 
// int binomial(int n, int r){

//     int value1 = factorial(n);
//     int value2 = factorial(r);
//     int value3 = factorial (n-r);

//     int result = value1 / (value2 * value3);

//     return result;

// }
// int main(){
//     cout << binomial(3, 2)<<endl;

//     return 0;
// } 


// Imp question range 2 to n print all prime no 
#include <iostream>
using namespace std;

bool isprime(int n){
    if (n == 1){
        return false;
    }
    for(int i = 2; i*i<=n; i++){
        if ( n % i == 0){
            return false;
        }
    }
   return true;
}

void isPrime(int n){

    for(int i = 2; i<=n ; i++){
        if(isprime(i)) { //true

            cout<<i<<endl;
        }
    }
}
int main(){
    isPrime(5);
    return 0;

}