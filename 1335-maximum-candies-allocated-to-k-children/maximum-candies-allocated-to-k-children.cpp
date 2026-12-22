class Solution {
public:

    bool possible(int mid, long long k, vector<int> &candies) {
        long long count = 0;
        for(int c : candies) {
            count += c / mid;
            if(count >= k) return true;
        }
        return false;
    }

    int maximumCandies(vector<int>& candies, long long k) {
        int low = 1;
        int high = *max_element(candies.begin(), candies.end());
        
        long long totalCandies = 0;
        for(int c : candies) {
            totalCandies += c;
        }

        if(totalCandies < k) {
            return 0;
        }

        int answer = 0;
        while(low <= high) {
            int mid = low + (high - low) / 2;
            if(possible(mid, k, candies)) {
                answer = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        return answer;
    }
};