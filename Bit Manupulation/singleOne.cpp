#include <iostream>
#include <vector>
using namespace std;
int Single(vector<int> arr){
    int answer = 0;
    for(int nums : arr){
        answer = answer ^ nums;
    }
return answer;
}
int main(){
vector<int> arr = {10, 7, 7, 3, 10};
int result = Single(arr);
cout << "Single number is: " << result << endl;  
return 0;
}



