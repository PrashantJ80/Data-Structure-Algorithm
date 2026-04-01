//Write a c++ program to get a number from user and print whether its positive negative or zero.

// #include <iostream>
// using namespace std;
// int main(){

//     int a;

//     cout<<"Enter the no a :- ";
//     cin>>a;

//     if(a > 0){
//         cout<<"Positive no :- \n"<<a<<endl;

//     }else if (a < 0){
//         cout<<"Negative no :- \n"<<a<<endl;

//     }else{
//         cout<<"Zero"<<endl;

//     }
//     return 0;

// }

//Q2 
// write a c++ Program that takes a year from the user and print whether that year is leap year or not .
// divisible by 4 || a%400 ==0

// #include <iostream>
// using namespace std;
// int main(){

//     int year;

//     cout <<"Enter the Year :-";
//     cin >> year;

//     if (year % 400 == 0){
//         cout <<"Leap Year";

//     }else if(year % 100 == 0){
//         cout <<"These is not a leap year";
//     }else if (year % 4 == 0){ 
//         cout << "Leap Year";
//     }else{
//       cout <<"These is not a leap year";
//     }
//     return 0;
// }


// // #include <iostream>
// // using namespace std;
// // int main(){


// //     int a = 5;

// //     if(++a*5 <= 25) { //++a Update then use
// //         cout <<"Hello\n";
// //     }else {
// //         cout <<"Bye\n"; //Bye print 
// //     }
    
// //     // int a = 63, b=36;
// //     // bool x = (a<b) ? true : false;   //0
// //     // int y = (a>b) ? a : b;   // 63

// //     // cout << x << "," << y << endl;

// //     return 0;
// // }

// // Q5



// #include <iostream>
// using namespace std;
// int main(){

    
//     int n;

//     cout << "Enter the 3 digit number :- ";
//     cin >> n;

//   int num = n; //store original number as n ;

//   int dig1 = num % 10;

//   num /= 10; //num = num/10 == 15

//   int dig2 = num % 10;
//   num /= 10; //num = num/10 == 5

//   int dig3 = num; //3


//   int cubeSum = dig1*dig1*dig1 + dig2*dig2*dig2 + dig3*dig3*dig3;

//   if(cubeSum == n ){
//     cout << n << "\nIs an Armstrong Number\n";


//   }else{

//     cout <<n<< "Is not an Armstrong Number\n";

//   }
//     return 0;
// }

