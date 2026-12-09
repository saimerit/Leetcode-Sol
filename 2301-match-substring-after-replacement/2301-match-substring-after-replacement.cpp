class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canReplace[256][256] = {false};
        
        for (const auto& mapping : mappings) {
            canReplace[mapping[0]][mapping[1]] = true;
        }
        
        int n = s.length();
        int m = sub.length();

        for (int i = 0; i <= n - m; ++i) {
            bool isMatch = true;
            
            for (int j = 0; j < m; ++j) {
                char targetChar = s[i + j];
                char subChar = sub[j];
                if (subChar != targetChar && !canReplace[subChar][targetChar]) {
                    isMatch = false;
                    break;
                }
            }
            
            if (isMatch) {
                return true;
            }
        }
        
        return false;
    }
};