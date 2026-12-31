class Solution {
public:
    int minimumObstacles(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        const int INF = 1e9;
        vector<vector<int>> dist(m, vector<int>(n, INF));
        using state = tuple<int, int, int>;
        priority_queue<state, vector<state>, greater<state>> pq;
        pq.push({0, 0, 0});
        dist[0][0] = 0;
        const int dirs[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

        while(!pq.empty()){
            auto [d_cost, r, c] = pq.top();
            pq.pop();
            if(d_cost > dist[r][c]) continue;
            if(r == m-1 && c == n-1) return d_cost;

            for(const auto& d : dirs){
                int nr = r + d[0];
                int nc = c + d[1];
                if (nr < 0 || nr >= m || nc < 0 || nc >= n) continue;

                if(d_cost + grid[nr][nc] < dist[nr][nc]){
                    dist[nr][nc] = d_cost + grid[nr][nc];
                    pq.push({dist[nr][nc], nr, nc});
                }
            }
        }
        return dist[m-1][n-1];
    }
};