class Solution {
public:
    void dfs(unordered_map<int, vector<int>>& adj, int node, vector<vector<int>>& res){
        while(!adj[node].empty()){
            int nei = adj[node].back();
            adj[node].pop_back();
            dfs(adj, nei, res);
            res.push_back({node, nei});
        }
    }
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> ddiff;
        for(const auto& p : pairs){
            adj[p[0]].push_back(p[1]);
            ddiff[p[0]]++;
            ddiff[p[1]]--;
        }

        int start = pairs[0][0];
        for (const auto& [k, diff] : ddiff) {
            if (diff == 1) {
                start = k;
                break;
            }
        }

        vector<vector<int>> res;
        dfs(adj, start, res);
        reverse(res.begin(), res.end());
        return res;
    }
};