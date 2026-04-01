// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     bool isprime = true;
//     cout << "Enter the no n:-"<<endl;
//     cin>>n;

//     for(int x=2; x<=n-1; x++){
//         if(n % x == 0){
//           isprime = false;
//           break;
//         }
//     }
//     if(isprime){
//         cout << "number is prime";

//     }else {
//         cout << "Number is not prime";
//     }
//     return 0;

// }

#include <iostream>
#include <cmath>
using namespace std;
int main(){
int n;
bool isPrime = true ;
cout<<"Enter the no n:- "<<endl;
cin >> n;
for (int x = 2; x <= sqrt(n); x++){
    if (n % x == 0){
        isPrime = false;
        break;
    }

}
if(isPrime){
    cout<<"The no is prime "<<endl;
}else{
    cout<<"The no is not prime"<<endl;

}
    return 0;

}