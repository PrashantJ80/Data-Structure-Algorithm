//Conditional Statements in c++ :
// if else 
/*if(marks>80){
cout << "Student Passed "}
*/
//else if
/*
if(marks>90){
cout<<"Grade A"
}else if (marks>=80){
cout <<"Grade B"
}else{
cout <<"Grade C"
}*/
//tertiary
/* Isbool = */
//switch case statement 

// #include <iostream>
// using namespace std;
// int main() {

//     int d;

//     cout <<"Enter the value of d :- ";
//     cin >> d;

//     if(d==1){
//         cout<<"monday";
//     }else if(d==2){
//         cout<<"Tuesday";
//     }else if(d==3){
//         cout<<"Wensday";

//     }else if(d==4){
//         cout<<"Thursday";

//     }else if(d==5){
//         cout<<"Friday";

//     }else if(d==6){
//         cout<<"Saturday";
//     }else if(d==7){
//         cout<<"Sunday";

//     }else{
//         cout<<"Invalid";
//     }

//     return 0;

// }


// #include <iostream>
// using namespace std;
// int main(){


//     int d;

//     cout <<"Enter a no d:- \n";
//     cin >> d;

//     switch(d){
//         case 1:
//         cout<<"Monday";
//         break;
//         case 2:
//         cout<<"Tuesday";
//         break;
//         case 3:
//         cout<<"Wensday";
//         break;


//         default:
//         cout<< "Invalid input";

//     }
// }

// #include <iostream>
// using namespace std;
// int main(){


//     int marks;
//     char a;

//     cout <<"Enter your Marks :-";
//     cin >> marks;
//     cout <<"Enter Your Presenti:-";
//     cin >> a;
 
//     (a == 'p' && marks>70) ? cout << "Passed" : cout<< "failed"; //Used tertiary operator.

//     return 0;

// }

//Using Nested loop

// #include <iostream>
// using namespace std;
// int main(){

// int a;

// cout<<"Enter the no of a:-"<<endl;
// cin>>a;

// if(a>0){
//     cout<<"Positive";
// }else {
//     if(a<0){
//         cout<<"Negative";

//     }else{
//         cout<<"zero";

//     }
// }

//     return 0;
// }

// using ternary Operator

// #include <iostream>
// using namespace std;
// int main(){

// int num;

// cout << "Enter the num :- "<<endl;
// cin>> num;

// // (num>0) ? cout << "Positive" : (num == 0 ) ? cout<< "Zero" : cout<<"Negative";

//     return 0;
// }


#include <iostream>
using namespace std;
int main() {

    // int num ;
    int n;


    cout<<"Enter a num :- ";
    cin>> n;

    int num = n; // creating copy of no 

    int dig1 = num % 10;  //153%10=3
    num /= 10;


    int dig2 = num % 10; //15%10=5
    num /= 10;

    int dig3 = num;
    num /= 10;


   cout<<dig1<<dig2<<dig3<<endl;

   int cubesum = dig1*dig1*dig1+dig2*dig2*dig2+dig3*dig3*dig3;

   if(cubesum == n){
    cout<<"Armstrong number";
   }else{
    cout<<"Not armstrong";
   }
return 0;
}