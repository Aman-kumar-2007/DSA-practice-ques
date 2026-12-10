class Solution {
public:
    vector<vector<string>> ans;
    bool canPlace(int row,int col,vector<string>& arr){
        int n = arr.size();
        int i = row,j = col;
        while(i >=0){
            if(arr[i][j] == 'Q') return false;
            i--;
        }
        i = row-1,j= col-1;
        while(i >= 0 && j >= 0){
            if(arr[i][j] == 'Q') return false;
            i--;
            j--;
        }

         i = row - 1,j= col+1;
        while(i >= 0 && j < n){
            if(arr[i][j] == 'Q') return false;
            i--;
            j++;
        }
        return true;
    }
    void solve(int row ,int n,vector<string>& arr){
        if(row == n) {
            vector<string> copy = arr;
            ans.push_back(copy);
            return;
        }
        
        for(int k = 0; k < n; k++){
            if(canPlace(row,k,arr)){
                arr[row][k] = 'Q';
                solve(row+1,n,arr);
                arr[row][k] = '.';
            }
        }
        
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<string> arr(n , string(n,'.'));
        solve(0,n,arr);
        return ans;
    }
};