#include <bits/stdc++.h>
using namespace std;

int main(){

int n=3;

int arr[3][3] = {{10,20,30},{7,8,9},{15,40,60}};

for(int i=0; i<n; i++){
    for(int j=i; j<n; j++){
        swap(arr[i][j], arr[j][i]);
    }
    
}

for(int i=0; i<n; i++){
    for(int j=0; j<n; j++){
        cout << arr[i][j] << " ";
    }
    cout << endl;
}


    return 0;

}