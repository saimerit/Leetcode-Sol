class Solution {
public:
    vector<int> topoSort(const vector<vector<int>>& adj, vector<int>& ind){
        queue<int> q;
        for(int i = 0; i < ind.size(); i++) if(ind[i] == 0) q.push(i);
        vector<int> order;
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            order.push_back(curr);
            for(int nex : adj[curr]){
                if(--ind[nex] == 0) q.push(nex);
            }
        }
        return (order.size() == ind.size() ? order : vector<int>());
    }
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++) if(group[i] == -1) group[i] = m++;
        vector<vector<int>> itemGraph(n), groupGraph(m);
        vector<int> itemInd(n, 0), groupInd(m, 0);

        for(int i = 0; i < n; i++){
            for(int prev : beforeItems[i]){
                itemGraph[prev].push_back(i);
                itemInd[i]++;
                if(group[prev] != group[i]){
                    groupGraph[group[prev]].push_back(group[i]);
                    groupInd[group[i]]++;
                }
            }
        }

        vector<int> itemOrder = topoSort(itemGraph, itemInd);
        vector<int> groupOrder = topoSort(groupGraph, groupInd);

        vector<vector<int>> orderedGroup(m);
        for(int item : itemOrder) orderedGroup[group[item]].push_back(item);
        vector<int> res;
        for(int group : groupOrder){
            for(int item : orderedGroup[group]) res.push_back(item);
        }
        return res;
    }
};