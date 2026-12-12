class Solution {
public:

    int atmost_k_odd(vector<int> &nums, int k) {
        int n = nums.size();
        int odd_count = 0;
        int left = 0;
        int ans = 0;

        for(int right = 0; right < n; right++) {
            if(nums[right] % 2 != 0) {
                odd_count++;
            }

            while(odd_count > k) {
                if(nums[left] % 2 != 0) {
                    odd_count--;
                }
                left++;
            }
            ans += right - left + 1;
        }
        return ans;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atmost_k_odd(nums, k) - atmost_k_odd(nums, k - 1);
    }
};