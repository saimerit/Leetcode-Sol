class Solution {
public:
    pair<int, int> bfs(int i, int j, vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        
        queue<pair<int, int>> q;
        q.push({i, j});
        land[i][j] = 0;
        pair<int, int> last = {i, j};

        int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        while (!q.empty()) {
            auto [curr_i, curr_j] = q.front();
            q.pop();
            last = {curr_i, curr_j};

            for (auto& d : dirs) {
                int ni = curr_i + d[0];
                int nj = curr_j + d[1];
                if (ni < 0 || ni == n || nj < 0 || nj == m || land[ni][nj] == 0) {
                    continue;
                }
                land[ni][nj] = 0;
                q.push({ni, nj});
            }
        }
        return last;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(land[i][j] == 1){
                    auto [last_i, last_j] = bfs(i, j, land);
                    ans.push_back({i, j, last_i, last_j});
                }
            }
        }
        return ans;
    }
};