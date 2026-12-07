class Solution {
public: 
    vector<string> ans;
    void solve(string& tmp,int open,int close){
        if(open == 0 && close == 0){
            ans.push_back(tmp);
            return;
        }

        if(open > 0){
            tmp.push_back('(');
            solve(tmp,open-1,close);
            tmp.pop_back();
        }

        if(close > open){
            tmp.push_back(')');
            solve(tmp,open,close-1);
            tmp.pop_back();
        }
    }
    vector<string> generateParenthesis(int n) {
        string s = "";
        solve(s,n,n);
        return ans;
    }
};