// Use the following sorting algorithms to sort an array in DESCENDING order:

// a> Bubble sort-------> 0(n^2)
// b> Selection Sort -------> 0(n^2)
// c> Insertion Sort --------> 0(n^2)
// d> Counting Sort ----------> 0(n + range)

#include <iostream>
#include <climits>
using namespace std;
void printarr(int *arr, int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}

// void bubblesort(int *arr, int n){
// for(int i=0; i<n-1; i++){   // n-1 // 10-1 = 9 INDEX
//     for (int j=0; j<n-i-1; j++){ //n-i-1     10-0-1 = 9 // 10-1-1 = 8 // 10-2-1 = 7
//         if(arr[j] < arr[j+1]){
//             // swap(arr[j] , arr[j+1]);
//         }
//     }
// };
// // printarr(arr, n);
                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                      
// }

// void selectionsort(int *arr, int n){

//     for(int i=0; i<n; i++){
//         int min_idx = i;
//         for(int j=i+1; j<n; j++){
//             if(arr[j] < arr[min_idx])
//             min_idx = j;
//         }
//         swap(arr[i], arr[min_idx]);
//     }
//     printarr(arr, n);
    
// }

// void insertionSort(int *arr, int n){
//     for(int i=0; i<n; i++){
//       int  curr = arr[i];
//       int  prev  = i-1 ;

//       while(prev >= 0 && arr[prev] < curr){

//         swap(arr[prev] , arr[prev+1]);
//         prev--;
//       }
//       arr[prev+1] = curr;
//     }
//     printarr(arr, n);
// }

void countingSort(int *arr, int n){


int frequency[100000] = {0};

int min_Val = INT_MAX, max_Val = INT_MIN;

for(int i=0; i<n; i++){
    min_Val = min(min_Val, arr[i]);
    max_Val = max(max_Val, arr[i]);
}

for(int i=0; i<n; i++){
    frequency[arr[i]]++;
}
        int j=0;
    for(int i=max_Val; i>=0; i--){
        while(frequency[i] > 0){
            arr[j++] = i;
            frequency[i]--;
        }
    }
   

 printarr(arr, n);
}

int main(){

    int arr[] = {3, 6, 2, 1, 8, 7, 4, 5, 3, 1};
    int n = sizeof(arr)/sizeof(int); //10

    // bubblesort(arr, n);
    // selectionsort(arr, n);
    // insertionSort(arr, n);
    countingSort(arr, n);

    return 0;
}