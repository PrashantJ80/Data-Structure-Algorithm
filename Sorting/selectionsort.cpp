// Time Complexity ----> 0(n^2)

#include <iostream>
using namespace std;

void print(int *arr, int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void selectionSort(int *arr, int n){

    for(int i=0; i<n-1; i++){
     int min_idx = i;
      for(int j=i+1; j<n; j++){
        if(arr[j] < arr[min_idx]){
            min_idx = j;
        }
         
      }
     swap(arr[i], arr[min_idx]);

    }
    print (arr, n);
}


int main(){
    int arr[] = {3, 2, 1, 4, 9, 8, 6 };
    int n =  sizeof(arr)/sizeof(int);

    selectionSort(arr, n);

}