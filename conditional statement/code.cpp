// if else statements

// combination of two statement 

// #include <iostream>
// using namespace std;
// int main() {
//     int age;

//     cout << "Enter Your age :- ";
//     cin >> age;

//     if (age >= 18){ // if block executed when the condition is true 
//         cout << "can vote\n";
//     // } 
//     }
//     if(age >= 45){
//         cout <<"contest for election ";

//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;


// int main() {
//   float marks;
//   cout<< "Enter your marks:-\n";
//   cin >> marks;
//   if (marks >= 33){
//     cout <<"you are pass the subject"<<endl;
//   }else{
//     cout <<"You are fail the subject"<<endl;
//   }
//     return 0;

// }

// #include <iostream>
// using namespace std;
// int main(){

// int n;
// int o;


// cout << "Enter a number n:- \n";
// cin >> n;

// cout << "Enter a number o:- \n";
// cin >> o;
// if(n>o){
//   cout<<n<<endl;

// }else{
//   cout<<o<<endl;

// }

//   return 0;
// }


// #include <iostream>
// using namespace std;
// int main() {
//   int a;
//   cout << " enter a number a:- ";
//   cin >> a;

//   if (a%2 == 0){
//     cout << "Even\n";
//   }else{
//     cout <<"Odd"<<endl;
//   }
//   return 0;

// }

//Else if Statement

//  #include <iostream>
//  using namespace std;

//  int main(){

//   int marks;

//   cout <<"Enter the marks:-\n";
//   cin >> marks;

//   if(marks>90){
//     cout<<"Grade A"<<endl;

//   }else if(marks >=80){
//     cout <<"Grade B"<<endl;

//   }else{
//     cout <<"Grade C"<<endl;

//   }

//   return 0;
//  }

// #include <iostream>
// using namespace std;
// int main(){
// 
  // int income;
  // float tax;
// 
  // cout<<"Enter your income (in Lakhs):- "<<endl;
  // cin >> income;
  // 
  // if(income<5){
    // tax = 0;
  //  
// 
// 
  // }else if(income <= 10){
    // tax = 0.2 * income ;
    // 
// 
  // }else{
    // tax = 0.3 * income;
  // }
// 
  // cout << "Tax = "<< (tax * 100000) << endl;
  // return 0;
// 
// }


//Print the largest of 3 no

// #include <iostream>
// using namespace std;
// int main(){


//   int a,b,c;

//   cout<<"Enter the no a :-"<<endl;
//   cin>>a;
//    cout<<"Enter the no b :-"<<endl;
//   cin>>b;
//    cout<<"Enter the no c :-"<<endl;
//   cin>>c;

//   if(a>=b && a>=c){
//     cout<<a;

//   }else if(b>=a && b>=c){
//     cout << b;

//   } else{
//     cout << c;
//   } 
//   return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){

//   // bool isAdult; //1, 0 

//   // int age;

//   // cout <<"Enter the age :- "<<endl;
//   // cin >> age;

//   // // if (age>=18){
//   // //   isAdult = true;

//   // // }else{
//   // //   isAdult = false;

//   // // }
  

//   // isAdult = age >= 18 ? true : false; //ternary operator

//   // cout << "its age is :-"<<isAdult<<endl;


//   // int a;

//   // cout << "Enter the a :-";
//   // cin >> a;

//   // bool alpha = a>90 ? true : false;
//   // cout <<alpha<<endl;

//   // int a = 10;
//   // int b = 27;

//   // int largest = a>=b ? a : b;
//   // cout << "largest no is :- \n" <<largest <<endl;

//   int num = 22;

//   int isEven = num % 2 == 0 ? true : false;
//   cout << isEven <<endl;


// return 0;
// }

// Switch Case Statement

// #include <iostream>
// using namespace std;
// int main(){

//   int day ;

//   cout <<"Enter the Day :- ";
//   cin >> day;

//   switch(day) {
//     case 1: cout <<"Monday"<<endl;
//             break;
//     case 2: cout<<"tuesday"<<endl;
//             break;
//     case 3: cout<<"Wensday"<<endl;
//             break;
//     case 4: cout<<"Thursday"<<endl;
//             break;
//     case 5: cout <<"Friday"<<endl;
//             break;
//     case 6: cout <<"Saturday"<<endl;
//             break;
//     case 7: cout<<"Sunday"<<endl;
//             break; //break matlab :- bahar nikal Jao only one case exist
//             default: cout <<"Invalid"<<endl;
//   }
//   return 0;
// }

//Build a calculator using if else statement

// #include <iostream>
// using namespace std;
// int main() {
//   int a,b;
//   char op; 
//   cout <<"Enter the no a:-\n";
//   cin >> a;
//   cout << "Enter the no b:-\n";
//   cin >> b;
//   cout << "Enter the operator : \n";
//   cin >> op;


//   if (op == '+'){
//      cout<<"a+b = "<< a+b <<endl;

//   }else if (op == '-'){
//     cout<<"a-b = " << a-b << endl;

//   }else if (op == '*'){
//     cout <<"a*b = " << a*b << endl;

//   }else if (op == '/'){
//     cout <<"a/b = " << a/b << endl;

//   }else{
//     cout <<"Invalid Operatation"<<endl;

//   }
//   return 0;

// }

//Calculator using switch case statement in cpp

#include <iostream>
using namespace std;

int main() {


  int a,b;
  char op;

  cout<<"Enter the a:- ";
  cin >> a;
  cout <<"Enter the b:- ";
  cin >> b;
  cout <<"Enter the operator:- ";
  cin >> op;


  switch(op){

    case '+' : cout<<"a+b ="<<a+b<<endl;
              break;
    case '-' : cout<<"a-b ="<<a-b<<endl;
              break;
    case '*' : cout<<"a*b ="<<a*b<<endl;
              break;
    case '/' : cout<<"a/b ="<<a/b<<endl;
              break;

    default : cout <<"Invalid Operation"<<endl;
  }
}