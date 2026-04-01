#include <bits/stdc++.h>
using namespace std;


int main(){

vector<int>nums;

for(int i=0;i<5; i++){
    nums.push_back(i);
    cout<<nums[i]<<" ";
}
cout<<endl;

while(nums.size() != 0){
    int val = nums.back();
    cout << "Popped: " << val << endl;
    nums.pop_back();
}

    return 0;
}