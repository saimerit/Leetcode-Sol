class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            int mx, mn;
            mx = mn = nums[i];
            for(int j = i; j < n; j++){
                if(mx < nums[j]) mx = nums[j];
                if(mn > nums[j]) mn = nums[j];
                ans += (mx-mn);
            }
        }
        return ans;
    }
};