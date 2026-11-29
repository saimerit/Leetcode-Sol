class Solution {
public:
    vector<int> parent;
    int find(int u){
        if(parent[u] == u) return u;
        return parent[u] = find(parent[u]);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0);
        vector<bool> succ;
        for(auto& req : requests){
            int pu = find(req[0]);
            int pv = find(req[1]);
            bool canConn = true;

            if(pu != pv){
                for(const auto& res : restrictions){
                    int px = find(res[0]);
                    int py = find(res[1]);
                    if((px == pu && py == pv) || (px == pv && py == pu)){
                        canConn = false;
                        break;
                    }
                }
                if(canConn){
                    parent[pu] = pv;
                }
            }
            succ.push_back(canConn);
        }
        return succ;
    }
};