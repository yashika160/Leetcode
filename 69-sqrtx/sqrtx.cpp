class Solution {
public:
    int mySqrt(int x) {
        if(x == 0 || x == 1) {
            return x;
        }

        int left = 1;
        int right = x/2;
        int ans = 0;

        while(left <= right) {
            long mid = (right + left)/2;
            long sq = mid * mid;

            if(sq == x) return mid;
            else if(sq < x) {
                left = mid + 1;
                ans = mid;
            }
            else {
                right = mid-1;
            }
        }
        return ans;
    }
};