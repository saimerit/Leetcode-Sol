class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();
        int a = 0, b= 0;
        for(char c : t){
            if(s[b] == c && b < n) b++;
            b = max(b, min(a+1, n));
            if(s[a] == c && a < n) a++;
            if(b==n) return true;
        }
        return false;
    }
};