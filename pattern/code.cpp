// #include <iostream>
// using namespace std;
// int  main(){
//     int n = 4;
//     int i;
//     // cout << "Enter the no which have you can print a pattern :- "<<endl;
//     // cin>>n;
//     //outer loop
//     for(i=1; i<=n; i++){ // kitani rows print ho rahi hai 
//         int val = i;
//         //inner loop
//         for(int j=1; j<=n+1; j++){ //no of column means ek row me kitane element hai 
//             cout << val << " " ;   
//         }
//         cout <<endl;
//     }


// cout << i << endl;
//     return 0;

// }

//*
//**
//***
//****

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     cin>>n;
//     for (int i=1; i<=n; i++){
//         for(int j=1; j<=i; j++){
//             cout << "* " ;
//         }
//         cout <<endl;

//     }
//     return 0;

// }

// ****
// ***
// **
// *
//Inverted Star Pattern
// #include <iostream>
// using namespace std;
// int main(){


//     int n;
//     cout<<"enter the n:-";
//     cin >>n;


//     for (int i=1; i <= n ; i++){

//         for (int j=1; j<=n-i+1; j++){
//             cout <<"* ";

//         }
//         cout << endl;

//     }
//     return 0;

// }

//Half Pyramid Pattern
// 1
// 12
// 123
// 1234

// #include <iostream>
// using namespace std;
// int main(){

//     // int num = 1;
//     int n=4;


//     for (int i=1; i<=n; i++){

//         for (int  j=1; j<=i; j++){
//             cout<< j;
//         }
//             cout << endl;
//     }
//     return 0;
// }

// Character Half pyramid pattern

// A 
// BC
// DEF
// GHIJ

// #include <iostream>
// using namespace std;
// int main(){
  
//     int n;
//     cin>>n;

//     char ch = 'A';

//     for (int i=1; i<=n; i++){

//         for(int j=1; j<=i; j++){
//             cout << ch++;

//         }
//         cout<<endl;

//     }

//     return 0;

// }

// Hollow Rectangle Pattern

// #include <iostream>
// using namespace std;
// int main(){


//     int n = 4;

//     for (int i=1; i<=n; i++){

//     cout <<"*";
//     for (int j=1; j<=n-1; j++){
//         if ( i==1 || i==n){
//             cout << "*";
//         }else{
//             cout<< " ";

//         }
//     }
//     cout << "*"<<endl;
//     }
//     return 0;
// }

// Inverted & Rotated Half-Pyramid

// #include <iostream>
// using namespace std;
// int main(){

//     int n = 4;
//     for (int i=1; i<=n; i++){
//         for(int j=1; j<=n-i; j++){
//             cout<<"  "; //spaces

//         }
//         for (int j=1; j<=i; j++){
//             cout << " * "; //star
//         }
//         cout <<endl;
//     }
//     return 0;
// }

// Floyd triangle 

// 1
// 23
// 456
// 789

// #include <iostream>
// using namespace std;
// int main(){
// int num = 1; //define num = 1;

// int n = 4 ;
// for (int i=1; i<=n; i++){
//     for(int j=1; j<=i; j++){
//         cout << " "<<num++<<" ";
//     }
//     cout<<endl;
// }
// return 0;
// }



// //Diamond pattern
// #include <iostream>
// using namespace std;
// int main(){
// int n = 8;
// // straight pyramid
// for (int i=1; i<=n; i++){
//     // space
//     for(int j=1; j<=n-i; j++){
//     cout<< " ";
//     }
//     for(int j=1; j<=2*i-1; j++){
//         cout<<"*";
//     }
//     cout<<endl;
// }
// // Inverted pyramid
// for (int i=n; i>=1; i--){ //outer loop 1 to n 
//     // space
//     for(int j=1; j<=n-i; j++){  //spaces loop 1 to n-i
//         cout<<" ";
//     }
//     // star                        
//     for(int j=1; j <= 2*i-1; j++){   // star loop 1 to 2 * i - 1 loop 
//         cout<<"*";
//     }
//     cout<<endl;
// }
//     return 0;

// }

// Butter fly pattern 

#include <iostream>
using namespace std;
int main(){

    int n=10;

    for (int i=1; i<=n; i++){ //outer loop
        for(int j=1; j<=i; j++) // inner loop a) star
{

   cout<<"*";

}

for(int j=1; j<=2*(n-i); j++){  // inner loop b) spaces
    cout<<" "; 

}

for(int j=1; j<=i; j++){  //inner loop c) star 
    cout<<"*";

}

cout<<endl;

}


// lower half Pyramid


for (int i=n; i>=1; i--){
    for(int j=1; j<=i; j++){
        cout<<"*";

    }
    for(int j=1; j<=2*(n-i); j++){
        cout<<" ";

    }
    for(int j=1; j<=i; j++){
        cout<<"*";
    }
    cout<<endl;
}
    return 0;

}
