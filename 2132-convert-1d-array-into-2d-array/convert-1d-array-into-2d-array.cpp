class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        if(original.size()!=m*n) 
            return{};

        vector<vector<int>>ans (m,vector<int>(n));
        int j,k,i;
        i=j=0;
        for(int j=0;j<m;j++) {
            for(int k=0;k<n;k++) {
                ans[j][k]=original[i++];
            }
        }
        return ans;
    }
};