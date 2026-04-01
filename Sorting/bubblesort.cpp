// Timecomplexity of bubblesort is O(n^2)
#include <iostream>
#include <algorithm>
using namespace std;

void Bubblesort( int *arr, int n){
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            // 
            // j<n-i-1 because i elements will always sorted
            if(arr[j] < arr[j+1]){
             swap(arr[j] , arr[j+1]);
            }
        }
    }
}
int main(){
    int arr[] = {5, 4, 1, 3, 2};
    int n = sizeof(arr) / sizeof(int);
    Bubblesort(arr, n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<",";
    }
    return 0;
}