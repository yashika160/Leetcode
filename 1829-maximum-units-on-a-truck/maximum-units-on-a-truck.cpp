class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(), boxTypes.end(),[](vector<int> &a, vector<int> &b) { return a[1] > b[1]; });
        int totalunits=0;
        for(auto &b : boxTypes) {
            int box=b[0];
            int unit=b[1];
            int num=min(truckSize,box);
            totalunits+=num*unit;
            truckSize-=num;
        }
        return totalunits;
    }
};