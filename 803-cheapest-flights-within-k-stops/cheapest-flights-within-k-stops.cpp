class Solution {
public:
    typedef pair<int,int>P;
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int>dist(n,INT_MAX);
        unordered_map<int,vector<P>>adj;
        for(vector<int>&flight:flights){
            int u = flight[0];
            int v = flight[1];
            int wt = flight[2];

            adj[u].push_back({v,wt});
        }

        queue<P>q; //{node,dist};
        q.push({src,0});
        dist[src] =0;
        int level =0;
        while(!q.empty() && level<=k){
            int size = q.size();
            while(size--){
                int node = q.front().first;
                int distance   = q.front().second;
                q.pop();

                for(auto [v,wt]:adj[node]){
                    if(wt+distance<dist[v]){
                        dist[v] = wt+distance;
                        q.push({v,wt+distance});
                    }
                }
            } 
            level++;
        }
        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};