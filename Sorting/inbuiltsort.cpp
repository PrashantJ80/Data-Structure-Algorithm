#include <iostream>
#include <algorithm>
using namespace std;


void print(int *arr, int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

}
int main(){

    int arr[] = {1, 4, 1, 3, 2, 4, 3, 7};
    sort(arr+2, arr+5);    //Time Complexity   ---->   0(nlogn)

    sort(arr , arr+8, greater<int>()); // Time Complexity  ---->  0(nlogn)

    print(arr, 8);

    return 0;
}