class Solution {
public:
    bool dfs(int u,int v,vector<bool>&vis,unordered_map<int,vector<int>>&adj){
        vis[u]=true;
        if(u==v) return true;

        for(int &t:adj[u]){
            if(!vis[t]){
                if(dfs(t,v,vis,adj)) return true;
            }
        }
        return false;
    }
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n =edges.size();
        unordered_map<int,vector<int>>adj;
        for(int i=0;i<n;i++){
            int u = edges[i][0];
            int v = edges[i][1];
            vector<bool>vis(n,false);
            if(adj.find(u)!=adj.end() && adj.find(v)!=adj.end() && dfs(u,v,vis,adj)){
                return {u,v};
            }
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        return {};
    }
};