// Row Wise or column Wise Binary Search

// Row - Wise 0(N * log M)
// Column - Wise 0(M * log N)


// Row Wise   n(row) * m(column)

#include <iostream>
using namespace std;

void binarysearch(int mat[][4], int n, int m , int key){

    for (int i=0; i<n; i++){
        int low = 0;
        int high = m-1;

        while (low <= high){
            int mid = (low + high)/2;
            if(mat[i][mid] == key){
                cout << i << " " << mid << " ";
                return;

            }else if (mat[i][mid] < key){
                low = mid + 1;

            }else {
                high = mid - 1;

            }
        }
    }
cout << "not Found" << " ";
    
};
int main(){
    int matrix[4][4] = {{10 , 20, 30, 40},
                        {15, 25, 35, 45},
                        {27, 29, 37, 48},
                        {32, 33, 39, 50}};

    binarysearch(matrix, 4, 4, 33);





    return 0;

}

