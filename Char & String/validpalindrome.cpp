#include <iostream>
#include <cstring>
using namespace std;

bool isPalindrome(char word[], int n){

    int start = 0;
    int end = n-1;
    

    while(start < end){
        if(word[start] != word[end]){
            cout <<"not valid palindrome\n";
            return false;
        }

        start++;
        end--;

    }

cout << "valid palindrome\n";
return true;
}



int main(){

char word[] = "0madamm";

 isPalindrome(word, strlen(word));
return 0;

}