class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for (char c : s) {
            if (!st.empty()) {
                char prev = 'a' + (c - 'a' + 25) % 26;
                char next = 'a' + (c - 'a' + 1) % 26;
                
                if (st.top() == prev || st.top() == next) {
                    st.pop();
                    continue;
                }
            }
            st.push(c);
        }
        string res = "";
         while (!st.empty()) {
            res += st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};