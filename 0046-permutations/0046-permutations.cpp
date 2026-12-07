class Solution {
public:
    void solve(vector<int>& tmp,vector<int>& nums,vector<vector<int>>& ans,vector<bool>& used){
        if(tmp.size() == nums.size()){
            ans.push_back(tmp);
            return;
        }

        for(int i=0; i < nums.size(); i++){
            if(used[i]) continue;
            tmp.push_back(nums[i]);
            used[i] = true;
            solve(tmp,nums,ans,used);
            tmp.pop_back();
            used[i] = false;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> sol;
        vector<bool> used(nums.size(), false);
        solve(sol,nums,ans,used);
        return ans;
    }
};