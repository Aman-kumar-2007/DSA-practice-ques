class Solution {
public:
    void dfs(TreeNode* root,vector<int>& arr){
      if(root == NULL) return;
      dfs(root->left,arr);
      arr.push_back(root->val);
      dfs(root->right,arr);
    }

    bool isValidBST(TreeNode* root) {
        vector<int> arr;
        dfs(root,arr);
        for(int i=0; i<arr.size()-1; i++){
          if(arr[i] >= arr[i+1]) return false;
        }
        return true;
    }
};