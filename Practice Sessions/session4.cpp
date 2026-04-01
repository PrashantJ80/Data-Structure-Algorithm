// #include <iostream>
// using namespace std;
// int main(){

//     int n;
//     cout << "Enter a number :- "<<endl;
//     cin >> n;

//     for(int i=0; i<n; i++){
//         cout<<"Prashant Jadhav"<<endl;
//     }
//     return 0;

// }

/*#include <iostream>
using namespace std;
int main(){

int i = 0;
while(i<4){
    cout <<"Prashant Jadhav"<<endl;
    i++;
}
return 0;

}*/

/*Infinite loop
#include <iostream>
using namespace std;
int main(){

  

for (int i=0; i>0; i++){
  cout<<"Hello World\n"<<i<<endl;

  }
    return 0;
}*/

//Factorial Question

// #include <iostream>
// using namespace std;
// int main(){
//     int n;
//     int fact = 1; //0! = 1 or start factorial to 1
//     cout<<"Enter the number :-"<<endl;
//     cin>>n;
//     for (int i=1; i<=n; i++){
//         fact *= i;
//     }
//     cout<<"Factorial is :- "<<fact<<endl;
//     return 0;
// }

// Fibonnaci series

#include <iostream>
using namespace std;
int main(){


    int n;
    int p1 = 1; //privious 
    int p2 = 0; //next privious  
    int answer = 0;
    cout << "Enter the number n :- "<<endl;
    cin >> n;

    for (int ctr=2; ctr<=n; ctr++){
        answer = p1+p2;
        p2 = p1; p1 = answer;

    }
    cout << answer <<endl;
    return 0;
}



