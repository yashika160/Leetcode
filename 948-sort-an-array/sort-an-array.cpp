class Solution {
private:
    void Merge(vector<int>&nums, int mid,int low,int high) {
        int i=low;
        int j=mid+1;
        vector<int>temp;
        while(i<=mid && j<=high) {
            if(nums[i]<=nums[j]) {
                temp.push_back(nums[i++]);
            }
            else {
                temp.push_back(nums[j++]);
            }
        }
        while(i<=mid) temp.push_back(nums[i++]);
        while(j<=high) temp.push_back(nums[j++]);
        for(int k=low;k<=high;k++) {
            nums[k]=temp[k-low];
        }
    }

    void MergeSort(vector<int>&nums, int low,int high) {
        if(low<high) {
            int mid=(low+high)/2;
            MergeSort(nums,low,mid);
            MergeSort(nums,mid+1,high);
            Merge(nums,mid,low,high);
        }
    }

public:
    vector<int> sortArray(vector<int>& nums) {
        MergeSort(nums,0,nums.size()-1);
        return nums;
    }
};