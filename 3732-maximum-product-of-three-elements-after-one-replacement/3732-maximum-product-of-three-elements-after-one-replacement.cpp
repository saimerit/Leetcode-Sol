class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), [](int a, int b){ return abs(a) < abs(b); });
        int n = nums.size();
        nums[n-3] = 100000;
        return abs((long long)nums[n-3] * (long long)nums[n-2] * (long long)nums[n-1]);   
    }
};