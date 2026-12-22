class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(char i : s) mp[i]++;
        vector<int> freq;
        for(auto [c, f] : mp) freq.push_back(f);
        int ans = 0;
        sort(freq.begin(), freq.end());
        int n = freq.size();
        if(n < k) return 0;
        for(int i = 0; i < freq.size() - k; i++) ans += freq[i];
        return ans;
    }
};