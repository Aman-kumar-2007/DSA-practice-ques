class Solution {
public:
    void solve(int i,vector<int>& tmp, vector<int>& nums,vector<vector<int>>& ans){
       int n = nums.size();
       if(i >= n){
         ans.push_back(tmp);
         return;
       }
       tmp.push_back(nums[i]);
       solve(i+1,tmp,nums,ans);

       tmp.pop_back();

       solve(i+1,tmp,nums,ans);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
      vector<vector<int>> ans;
      vector<int> tmp;

      solve(0,tmp,nums,ans);
      return ans;

    }
};