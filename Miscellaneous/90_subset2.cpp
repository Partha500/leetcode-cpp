class Solution {
public:
    void solve(vector<int>& nums, int i, vector<int>& ans, vector<vector<int>>& result){
        if(i == nums.size()){
            result.push_back(ans);
            return;
        }

        ans.push_back(nums[i]);             // yes
        solve(nums, i+1, ans, result);
        ans.pop_back();

        // skip all copies of nums[i]
        while(i+1 < nums.size() && nums[i] == nums[i+1]){
            i++;
        }
        solve(nums, i+1, ans, result);      // no
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> result;
        vector<int> ans;
        solve(nums, 0, ans, result);
        return result;
    }
};