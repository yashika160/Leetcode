class Solution {
public:
    int maxAbsValExpr(vector<int>& arr1, vector<int>& arr2) {
        int n = arr1.size();
        int ans = 0;
        int mx1 = INT_MIN, mn1 = INT_MAX;
        int mx2 = INT_MIN, mn2 = INT_MAX;
        int mx3 = INT_MIN, mn3 = INT_MAX;
        int mx4 = INT_MIN, mn4 = INT_MAX;
        for (int i = 0; i < n; i++) {
            int v1 = arr1[i] + arr2[i] + i;
            int v2 = arr1[i] + arr2[i] - i;
            int v3 = arr1[i] - arr2[i] + i;
            int v4 = arr1[i] - arr2[i] - i;
            mx1 = max(mx1, v1);
            mn1 = min(mn1, v1);
            mx2 = max(mx2, v2);
            mn2 = min(mn2, v2);
            mx3 = max(mx3, v3);
            mn3 = min(mn3, v3);
            mx4 = max(mx4, v4);
            mn4 = min(mn4, v4);
        }
        ans = max({mx1 - mn1, mx2 - mn2, mx3 - mn3, mx4 - mn4});
        return ans;
    }
};