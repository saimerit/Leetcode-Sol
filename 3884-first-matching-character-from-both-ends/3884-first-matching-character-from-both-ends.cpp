class Solution {
public:
    int firstMatchingIndex(string s) {
        int l = 0;
        int r = s.length();
        while(l < (r-l-1)){
            if(s[l] == s[r-l-1]) return l;
            l++;
        }
        return (s.length() % 2 == 0 ? -1 : s.length()/2);
    }
};