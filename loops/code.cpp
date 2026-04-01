// for loop 

// #include <iostream>
// using namespace std;
// int main(){

//     for(int i=1; i<=5; i++){
//         cout <<"Apana Collage"<<endl;

//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){

// int i;

// for(i=1; i<=5; i++){
//     cout<<i<<endl;
// }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"Enter th no n:-\n";
//     cin>>n;
//     for(int i=1; i<=n; i++){
//         cout<<i<<endl;
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){

//     int n;
//     cout<<"Enter the no n:-";
//     cin>>n;

//     int sum = 0;
//     for(int i=1; i<=n; i++){

//         sum += i;

//     }
//     cout << "sum = " << sum << endl;
//     return 0;
// }

// While loop
// #include <iostream>
// using namespace std;
// int main(){
// int count = 1;
// while (count <= 5){
//     cout <<"Apana Collage"<<endl;
//     count++;
// }

// cout << endl;
//     return 0;
// }


// #include<iostream>
// using namespace std;
// int main(){


//     for (int i=0; i<=30; i++){
//         cout<<"  ****"<<endl;

//     }
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main(){
//  int n, i;

//  cout<<"Enter the no of n :- ";
//  cin>>n;

//     for(i=n; i>=1; i--){
//         cout<<i<<endl;

//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){

// int num = 10829;
// int sum = 0;

// while( num > 0){
//     int lastdig = num % 10;
//     // cout << lastdig << " ";
//     num = num/10;
//     sum += lastdig;
    
// }
// cout <<"sum = " << sum <<endl;
//     return 0;
// }


// #include <iostream>
// using namespace std;
// int main(){

//     int n = 12345;
//     int digsum = 0;

//     while(n > 0){
//         int lastdig = n % 10;

//         if(lastdig % 2 != 0){
//         digsum += lastdig;   //condition 
//         }
//         n = n / 10;

        
//     }
//     cout<<"sum is :- "<<digsum<<endl;


//     return 0;

// }

// #include <iostream>
// using namespace std;

// int main(){


//     int n = 10829;

//     while (n > 0) {

//         int lastdig = n % 10; //9 //2 //8 //0 //1  
//         n /= 10;
//         cout << lastdig;
        
       
//     }
    
//     return 0;
// }

// Reverse th no logic

// #include <iostream>
// using namespace std;
// int main() {
//     int n = 12345;
//     int res = 0;
//     while (n > 0) {
//         int lastdig = n % 10;

//         res = res * 10 + lastdig; //logic of these code 
//         n /= 10;
//     }
//     cout << "reverse = "<< res << endl;
//     return 0;

// }

//Do while loop 


// #include <iostream>
// using namespace std;
// int main() {

// int i = 1;

// do{
//     cout<< i << " " ;
//     i++;

// }while (i <= 5 );

// cout<<endl;

//     return 0;

// }


// #include <iostream>
// using namespace std;
// int main(){

// int i = 1;

// do {
//     cout << "Apana Collage in do while loop"<<endl; // Do while loop.

// }while(i>5);

// while (i>5) {
//     cout<<"Apana collage in while loop"<<endl; // While loop.

// }
//     return 0;

// }


// #include <iostream>
// using namespace std;
// int main(){

//     int i = 1;

//     while(i<10){
//         if(i==3) {
//             break;
//         }
//         cout<<i<<endl;
//         i++;
//     }

//     cout << "Out of loop now"<<endl;
//     return 0;

// }

// Write a Program user can keep entering numbers till they enter a multipple of 10;

// #include <iostream>
// using namespace std;
// int main() {

// int n;

// do{
//     cout <<"enter number :- ";
//     cin >> n;
//     if(n % 10 == 0){  //logic
//         break;
//     }
// }while (true) ;  //infinite loop when we use true 

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main() {
 
//     int i ;
//     int n;
//     cout <<"enter the no of n :- "<<endl;
//     cin >> n;

//     for(i=0; i<n; i++){
//          if(i == 3){   // skip the iteration of 3
//             continue;
//         }
//         cout << i << endl;
//     }
//     return 0;
// }

//Write a program to show numbers entered by user except multiple of 10;
// #include <iostream>
// using namespace std;
// int main(){


//     int i;
//     int n;


//     do {
//         cout << "Enter number :- "<<endl;
//         cin >> n;
//         if( n % 10 == 0){

//             continue;

//         }
//         cout<<"Your number is "<< n <<endl;
//     }while(true);



// cout<<n<<endl;

//     return 0;
// }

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

// #include <iostream>
// #include <cmath>
// using namespace std;
// int main(){
//     int n;
//     bool isprime = true;
//     cout << "Enter the no n:-"<<endl;
//     cin>>n;

//     for(int x=2; x<=sqrt(n); x++){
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
