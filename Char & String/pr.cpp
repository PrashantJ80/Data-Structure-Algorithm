// #include <iostream>
// #include <cstring>
// using namespace std;

// void toUpperCase(char word[], int n){
    
//     for(int i=0; i<n; i++){
//         char ch = word[i];
//         if(ch >= 'A' && ch <= 'Z') { // uppercase
//             continue;

//         }else {
//           word[i] = ch - 'a' + 'A'; //v
//         }
//     }


// }

// int main(){

// char word[] = "abcde";


// toUpperCase(word, strlen(word));

// cout << word << endl;

//     return 0;

// }


#include <iostream>
#include <cstring>

using namespace std;

void toLowercase(char word[], int n){

    for (int i=0; i<n; i++){
        char ch = word[i];

        if(ch >= 'a' && ch <='z'){
            continue;

        } else{
            word[i] = ch - 'A' + 'a'; // ch - 65 = 
        }
    }
}

int main() {
  char word[] = "APPLE";

  toLowercase(word, strlen(word));
 
 cout<< word << endl;
 
  return 0;

}