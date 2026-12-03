class Solution {
public:
    void solve(int idx, vector<int>& tmp, vector<int>& nums,
               vector<vector<int>>& ans) {
        ans.push_back(tmp);
        for (int i = idx; i < nums.size(); i++) {
            if (i > idx && nums[i] == nums[i-1]) continue;
            tmp.push_back(nums[i]);
            solve(i+1,tmp,nums,ans);
            tmp.pop_back();
        }
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> tmp;
        sort(nums.begin(), nums.end());
        solve(0, tmp, nums, ans);
        return ans;
    }
};