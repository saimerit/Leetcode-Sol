class Solution {
public:
    int find(vector<int>& parent, int x){
        if(parent[x] == x) return x;
        return parent[x] = find(parent, parent[x]);
    }
    bool unite_by(vector<int>& parent, int& components, int a, int b){
        int parA = find(parent, a);
        int parB = find(parent, b);
        if(parA == parB) return false;
        parent[parB] = parA;
        components--;
        return true;
    }
    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        vector<int> alice(n+1, 0), bob(n+1, 0);
        for (int i = 0; i <= n; ++i) {
            alice[i] = i;
            bob[i] = i;
        }

        int alice_comp = n;
        int bob_comp = n;
        int kept = 0;
        for(const auto& e : edges){
            if(e[0] == 3){
                bool used_a = unite_by(alice, alice_comp, e[1], e[2]);
                bool used_b = unite_by(bob, bob_comp, e[1], e[2]);
                if (used_a || used_b) kept++;
            }
        }

        for(const auto& e : edges){
            if(e[0] == 1 && unite_by(alice, alice_comp, e[1], e[2])) kept++;
            else if(e[0] == 2 && unite_by(bob, bob_comp, e[1], e[2])) kept++;
        }
        if(alice_comp != 1 || bob_comp != 1) return -1;
        return edges.size() - kept;
    }
};