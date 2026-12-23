class Solution {
public:
    long long appealSum(string s) {
        vector<int> lastPos(26, -1);
        long long cur = 0, ans = 0;
        for (int j = 0; j < (int)s.size(); ++j) {
            int c = s[j] - 'a';
            cur += j - lastPos[c];
            ans += cur;
            lastPos[c] = j;
        }
        return ans;
    }
};