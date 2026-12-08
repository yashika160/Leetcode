class Solution {
public:
    string stacking(string x) {
        stack<char>st;
        for(char c: x) {
            if(c=='#') {
                if(!st.empty()) st.pop();
            }
            else st.push(c);
        }
        string result="";
        while(!st.empty()) {
            result+=st.top();
            st.pop();
        }
        return result;
    }
    bool backspaceCompare(string s, string t) {
       return stacking(s)==stacking(t);
        }
};