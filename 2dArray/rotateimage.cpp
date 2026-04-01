#include <iostream>
#include <algorithm>
using namespace std;

void printarray(int matrix[][3], int n){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<matrix[i][j]<<" ";
            
        }
        cout<<endl;
    }
}

void rotateimage(int matrix[][3], int n){
    for(int i=0; i<n; i++){
        for(int j=i; j<n; j++){
            swap(matrix[i][j], matrix[j][i]);
        }
    }

    for(int i=0;i<n;i++){
        reverse(matrix[i], matrix[i]+n);
    }

    printarray(matrix, 3);
    
}

int main(){

    int matrix[3][3] = {{1,2,3},
                      {4,5,6},
                      {7,8,9}};

  rotateimage(matrix, 3);
}