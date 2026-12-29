class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> dep(n, 0);
        for (const auto& edge : edges) {
            int a = edge[0], b = edge[1];
            dep[b] |= (1 << a);
        }

        int totalMasks = 1 << n;
        vector<long long> dp(totalMasks, -1);
        dp[0] = 0;

        for (int mask = 0; mask < totalMasks; ++mask) {
            if (dp[mask] == -1) continue;
            int pos = __builtin_popcount((unsigned int)(mask)) + 1;

            for (int i = 0; i < n; ++i) {
                if ((mask & (1 << i)) == 0 && (dep[i] & mask) == dep[i]) {
                    int nmask = mask | (1 << i);
                    dp[nmask] = max(dp[nmask], dp[mask] + 1LL * score[i] * pos);
                }
            }
        }

        return (int)dp[totalMasks - 1];
    }
};