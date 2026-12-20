class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n = nums.size();
        int l = 0;
        int h = n - 1;
        int idx = -1;
        while (l <= h) {
            int mid = (l + h) / 2;
            if (nums[mid] == target) {
                idx = mid;
                h = mid - 1;
            } else if (nums[mid] < target) {
                l = mid + 1;
            } else
                h = mid - 1;
        }
        int first = idx;
        l = 0;
        h = n - 1;
        idx = -1;
        while (l <= h) {
            int mid = (l + h) / 2;
            if (nums[mid] == target) {
                idx = mid;
                l = mid + 1;
            } else if (nums[mid] < target) {
                l = mid + 1;
            } else
                h = mid - 1;
        }
        int last = idx;
        return {first, last};
    }
};