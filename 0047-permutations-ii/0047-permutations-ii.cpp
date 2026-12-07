class Solution {
public:
    void solve(vector<int>& sol, vector<int>& nums, vector<vector<int>>& ans,
               vector<bool>& used) {
        if (sol.size() == nums.size()) {
            ans.push_back(sol);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (used[i])
                continue;
            if(i > 0 && nums[i] == nums[i-1] && !used[i-1]) continue;
            sol.push_back(nums[i]);
            used[i] = true;
            solve(sol, nums, ans, used);
            sol.pop_back();
            used[i] = false;
        }
    }
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> sol;
        vector<bool> used(nums.size(),false);
        sort(nums.begin(),nums.end());
        solve(sol, nums, ans, used);
        return ans;
    }
};