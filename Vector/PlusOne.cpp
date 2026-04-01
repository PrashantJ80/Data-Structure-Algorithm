
// Time Complexity              ------------>            0(N).  
// 
// 
// 



#include<iostream>
#include<vector>
using namespace std;

vector<int> PlusOne(vector<int>& nums){

    int n = nums.size();

    for(int i=n-1; i>=0; i--){
        if(nums[i] < 9){
            nums[i]++;
            return nums;
        
        }
        nums[i] = 0;
    }
    nums.insert(nums.begin(), 1);
    return nums;
}
int main(){


vector<int>nums = {9, 9, 9};

  nums = PlusOne(nums);

  for (int x : nums) {
        cout << x << " ";
  }
    return 0;
}