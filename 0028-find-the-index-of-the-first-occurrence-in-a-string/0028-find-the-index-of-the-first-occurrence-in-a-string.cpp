class Solution {
public:
    int strStr(string h, string s) {
        int n = h.size();
        int m = s.size();

        if(m > n) return -1;

        for(int i = 0; i <= (n-m); i++){
            int cnt = 0;
            for(int j = 0; j<m; j++){
                if(h[i+j] == s[j]) cnt++;
                else break;
            }

            if(cnt == m) return i;
        }
        return -1;
    }
};