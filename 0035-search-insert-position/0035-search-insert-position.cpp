class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0;
        int h = n-1;
        while(l <=h){
            int mid = (h + l)/2;
            if(nums[mid] == target) return mid;
            else if(nums[mid] < target){
                if(mid != n - 1 && nums[mid+1] > target){
                    return mid + 1;
                } else l = mid + 1;
            } else {
                if(mid != 0 && nums[mid-1] < target){
                    return mid;
                } else h = mid - 1;
            }
        }
        return h + 1;
    }
};