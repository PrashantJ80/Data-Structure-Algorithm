// // Imp Question for palindrome yes or not ;
// #include <iostream>
// using namespace std;

// int palindrome(int n){
//     int temp  = n;
//     int rev  = 0;
//     while ( n > 0 ){
//         int last = n % 10; // last no
//         rev = rev * 10 + last;
//         n = n / 10;
//     }
//     if (temp == rev){
//         cout <<temp<<" "<< " its a palindrome"<<endl;

//     }else{
//         cout<<temp<<" "<< "this is not a palindrome"<<endl;
//     }
//     return rev;
// }
// int main(){
//     palindrome(129);
//     palindrome(234);
//     palindrome(121);
//     return 0;

// }

// Q2 Write a function to calculate the sum of digits  of a number 

// #include <iostream>
// using namespace std;
// int sum(int n){
  
//     int temp = n;
//     int s = 0;

//     while (n>0){

//         int lastdig = n % 10; // last digit 
//         s += lastdig;

//         n  = n / 10;
    
//     }
// cout<<"The sum of this"<<" "<<temp<<" "<<"is"<<" "<<s<<endl;
// return s;


// }
// int main(){
//     sum(999);

// }

// Q3 Write a function which takes 2 numbers as parameter ( a & b ) and output : a^2+b^2+2a*b;

// #include <iostream>
// using namespace std;
// int qudra(int a, int b){

//     int s = 0;
//     int val1 = a;
//     int val2 = b;

//     s = val1*val1 + val2 * val2 +(2 * (val1 * val2));

    

//     cout<<val1<<"^2 + "<<val2<<"^2 + "<<"2("<<val1<<"*"<<val2<<") is "<<s<<endl;
//     return s;
// }

// int main() {

//     qudra(2,4);
//     qudra(3,9);
//     qudra(5,7);
//     qudra(9,9);

//     return 0;
// }

// Q4 Write a function that prints 0f largest of 3 num;

// #include <iostream>
// using namespace std;
// int largest (int a, int b, int c){

//     int val1 = a;
//     int val2 = b;
//     int val3 = c;

//     if(val1 >= val2 && val1 >= val3){
//         cout << "val1 is greater "<<val1<<endl;
//         return val1;
    
//     }else if(val2 >= val1 && val2 >= val3 ){
//         cout << "val2 is greater "<<val2<<endl;
//         return val2;
//     }else{
//         cout << " val3 is greater "<<val3<<endl;
//         return val3;

//     }
    
// }

// int main(){


// cout<<largest(23, 27, 29);
//     return 0;

// }

// Q5
// #include <iostream>
// using namespace std;
// char alpha(char m){


//     if(m == 'z'){   //edge case
//   return 'a';
//     }
//     // char temp = m;

//     m++;
    


//     return (char(m));
// }

// int main(){

//     cout<<alpha('z')<<endl;
//     cout<<alpha('a')<<endl;
//     cout<<alpha('a')<<endl;
//     cout<<alpha('a')<<endl;
//     cout<<alpha('a')<<endl;
// }