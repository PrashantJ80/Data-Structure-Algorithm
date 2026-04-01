// Question 1> Print 0-1 Triangle Pattern  . For n = 5;

// #include <iostream>
// using namespace std;
// int main(){
//     int n = 5;
//     for(int i=1; i<n; i++){
//         for(int j=1; j<=i; j++){
//             if((i+j) % 2 == 0){
//                 cout<<"1";

//             }else{
//                 cout<<"0";

//             }
//         }
//         cout<<endl;
//     }
//  return 0;
// }


// Question no 2 :- n = 5. print Rhombus Pattern

/*#include <iostream>
using namespace std;
int main(){

int n = 5;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n-i; j++){
            cout<<"   ";

        } for(int j=1; j<=n; j++){
            cout <<" * ";
        }
        cout << endl;

    }
    return 0;

}*/

// Q3 Print the palindromic Pattern with numbers for n = 5;

#include <iostream>
using namespace std;
int main(){
 
    int n = 5;

    for (int i=1; i<=n; i++){
        for(int j=1; j<=n-i; j++){
            cout<<" ";
        }
        for(int j=i; j>=1; j--){
            cout<<j;
        }
        for(int j=2; j<=i; j++){
            cout<<j;
        }
        cout<<endl;

    }
    return 0;

}