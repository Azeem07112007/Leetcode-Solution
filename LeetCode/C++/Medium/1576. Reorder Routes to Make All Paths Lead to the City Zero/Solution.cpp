class Solution {
public:
    int minReorder(int n, vector<vector<int>>& connections) {
        vector<vector<pair<int,int>>>adj(n);
        for(const auto& c:connections) {
            int u=c[0],v=c[1];
            adj[u].push_back({v,1});
            adj[v].push_back({u,0});
        }

        int changes=0;
        auto dfs=[&](auto& self,int node,int parent)->void{
            for (const auto& [nxt,cost]:adj[node]) {
                if (nxt==parent) continue;
                changes+=cost;
                self(self,nxt,node);
            }
        };

        dfs(dfs,0,-1);
        return changes;

    
    }
};