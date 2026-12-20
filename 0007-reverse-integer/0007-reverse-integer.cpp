class Solution {
public:
    int reverse(int x) {
         int temp;
        int y = 0;
        while (x != 0) {
            temp = x % 10;
            x /= 10;
            if (y > INT_MAX / 10 || (y < INT_MIN / 10))
                return 0;
            y = y * 10 + temp;
            
        }
        return y;
    }
};