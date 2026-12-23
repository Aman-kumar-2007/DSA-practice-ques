class Solution {
public:
    vector<int> searchRange(vector<int>& num, int target) {
        int n = num.size();
        int l = 0;
        int h = n-1;
        int first = -1;
        while(l <= h){
            int mid = (l + h)/2;
            if(num[mid] == target){
                first = mid;
                h = mid - 1;
            } else if(num[mid] < target){
                l = mid + 1;
            } else h = mid -1;
        }
        l = 0;
        h = n-1;
        int lst = -1;
        while(l <= h){
            int mid = (l + h)/2;
            if(num[mid] == target){
                lst = mid;
                l = mid + 1;
            } else if(num[mid] < target){
                l = mid + 1;
            } else h = mid -1;
        }
        return {first,lst};
    }
};