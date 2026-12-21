class Solution {
public:
    bool bfs(int u,int v,vector<bool>&vis,unordered_map<int,vector<int>>&adj){
        queue<int>q;
        q.push(u);
        vis[u]=true;
        while(!q.empty()){
            int curr = q.front();
            q.pop();

            if (curr ==v) return true;

            for(int &t:adj[curr]){
                if(!vis[t]){
                    q.push(t);
                    vis[t]=true;
                }
            }
        }
        return false;
    }
    int makeConnected(int n, vector<vector<int>>& connections) {
        int edges =  connections.size();
        if(edges<n-1) return -1;

        int components = n;
        unordered_map<int,vector<int>>adj;
        for(vector<int>& conn:connections){
            int u = conn[0];
            int v = conn[1];
            vector<bool>vis(n,false);
            if(adj.find(u)!=adj.end() && adj.find(v)!=adj.end(v) && bfs(u,v,vis,adj)) continue;
            adj[u].push_back(v);
            adj[v].push_back(u);
            components--;
        }
        return components-1;
    }
};