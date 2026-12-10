class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;

        for (int i = operations.size() - 1; i >= 0; i--) {
            int u = operations[i][0];
            int v = operations[i][1];

            if (mp.count(v)) {
                mp[u] = mp[v];
            } else {
                mp[u] = v;
            }
        }

        for (int i = 0; i < nums.size(); i++) {
            if (mp.count(nums[i])) {
                nums[i] = mp[nums[i]];
            }
        }
        
        return nums;
    }
};