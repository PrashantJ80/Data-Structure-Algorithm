// Time Complexity -----> 0(n/2)   ---> 0(n)

#include <iostream>
#include <cstring>
using namespace std;

void reverseString(char arr[], int n){

    int start = 0;
    int end = n-1;

    
    while( start <= end){
        swap(arr[start], arr[end]);

        start++;
        end--;
    }

}


int main(){

    char arr[] = {'c', 'o', 'd', 'e', '\0'};


    reverseString(arr, strlen(arr));

    cout <<arr<<endl;


    return 0;
}