class Solution {
public:
    int maxDepth(string s) {
        stack<char>st;
        int count=0;
        int max_count=0;
        for(char c : s) {
            if(c=='(') {
                count++;
                st.push(c);
                max_count=max(count,max_count);
            }
            if(c==')') {
                count--;
                st.pop();
            }
        }
        return max_count;
    }
};