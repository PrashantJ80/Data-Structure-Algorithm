// Brute Force
// Time Complexity -----> 0(n * m)

#include <iostream>
using namespace std;

void searching(int mat[][3], int n, int m, int target){

    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){

            if(target == mat[i][j]){

                cout<<"found at position :---> "<<i<<" "<<j<<" "<<endl;
                return;
            }
            

        }
    }
    cout << "Not Finding" << endl;
    
}

int main(){
    // int matrix[4][4] = {{10,20,30,40},
    //                     {15,25,35,45},
    //                     {27, 29, 37, 48},
    //                      {32,33,39,50}};


// searching(matrix , 4, 33);

int matrix2[3][3] = {{1,2,3},
                      {4,5,6},
                     {7,8,9}};

                     searching(matrix2, 3, 3,  8);

return 0;

                        }