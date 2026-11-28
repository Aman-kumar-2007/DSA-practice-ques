class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> ump;
        for(int i : nums){
          ump[i]++;
        }
        int n = (nums.size())/3;
        vector<int> ans;
        for(auto i : ump){
          if(i.second > n) ans.push_back(i.first);
        }
        return ans;
    }
};