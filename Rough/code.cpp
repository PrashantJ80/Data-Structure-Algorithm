#include <iostream>
#include <vector>
using namespace std;

vector<int> product(int *arr, int n){

    vector<int> left(n);
    left[0] = 1;
    for(int i=1; i<n; i++){
        left[i] = left[i-1] * arr[i-1];
    }
    vector<int> right(n);
    right[n-1] = 1;
    for(int i=n-2; i>=0; i--){
        right[i] = (right[i+1] * arr[i+1]);
    }
    vector<int> ans(n);
    for(int i=0;i<n;i++){
        ans[i] = left[i] * right[i];
    }
    return ans ;
}
int main(){

    int arr[] = {1, 2, 3, 4};
    int n = sizeof(arr)/sizeof(int);
    
    vector<int> result = product(arr, n);
    for(int x : result) {
        cout << x <<endl;
    }

    return 0;
}