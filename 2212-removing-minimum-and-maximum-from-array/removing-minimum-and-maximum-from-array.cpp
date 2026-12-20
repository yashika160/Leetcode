class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int n=nums.size();
        int maximum=INT_MIN;
        int minimum=INT_MAX;
        int maxPos=0;
        int minPos=0;
        for(int i=0;i<n;i++) {
            if(nums[i]>maximum) {
                maximum=nums[i];
                maxPos=i+1;
            }
            if(nums[i]<minimum) {
                minimum=nums[i];
                minPos=i+1;
            }
        }
        int left= max(maxPos, minPos);
        int right=max(n-maxPos+1, n-minPos+1);
        int both= min(maxPos, minPos) + min(n-maxPos+1, n-minPos+1);
        return min({left, right, both});
    }
};