class Solution {
public:
    vector<vector<int>> powerSet(vector<int>& nums, int i, vector<int>& ans, vector<vector<int>>& result){
        if(i==nums.size()){
            result.push_back(ans);
            return;
        }

        ans.push_back(nums[i]); // yes part 
        powerSet(nums, i+1, ans, result);

        ans.pop_back();
        powerSet(nums, i+1, ans, result);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result ;
        vector<int> ans;
        subSet(nums, 0, ans, result);
        return result ;
    }
};

//maams method 
#include <iostream>
#include <vector>
using namespace std;

void printSubsets(vector<int> nums, int i, vector<int> ans){

    // base case
    if(i == nums.size()){
        cout << "[ ";
        for(int x : ans){
            cout << x << " ";
        }
        cout << "]\n";
        return;
    }

    // no part (done first, using ans without nums[i])
    printSubsets(nums, i+1, ans);

    // yes part
    ans.push_back(nums[i]);
    printSubsets(nums, i+1, ans);
}

int main(){
    vector<int> nums = {1, 2, 3};
    vector<int> ans;
    printSubsets(nums, 0, ans);
    return 0;
}