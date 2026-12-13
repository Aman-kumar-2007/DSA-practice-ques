class Solution {
public:
    char shift(char c, int n) {
        for (int i = 0; i < n; i++) {
            c++;
        }
        return c;
    }
    
    string replaceDigits(string s) {
       string ans;
      for(int i=0; i < s.size(); i+=2){
        int n = s[i+1] - '0';
       ans += s[i];
        if(n >= 0) {
        ans += shift(s[i],n);
        }
      }
      return ans;
    }
};