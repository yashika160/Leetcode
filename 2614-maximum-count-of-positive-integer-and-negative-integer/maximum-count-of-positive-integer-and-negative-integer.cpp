class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n = nums.size();
        int pos = 0, neg = 0;
        int low = 0, high = n - 1;

        // Count positive integers
        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(nums[mid] > 0) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        pos = n - low;

        // Count negative integers
        low = 0;
        high = n - 1;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(nums[mid] < 0) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        neg = low;

        return max(pos, neg);
    }
};