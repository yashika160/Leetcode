class Solution {
public:
    bool shipdays(vector<int>&weights, int days, int capacity) {
        int daycount = 1;
        int load = 0;
        for(int w : weights) {
            if(load + w > capacity) {
                daycount++;
                load = w;
            }
            else load += w;
        }
        return daycount <= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(),0);
        while(low < high) {
            int mid = (low + high) / 2;
            if(shipdays(weights, days, mid)) {
                high = mid;
            }
            else low = mid + 1;
        }
        return low;
    }
};