class Solution {
public:
    typedef pair<int, int> P;
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int, vector<P>> adj;
        for (vector<int>& time : times) {
            int u = time[0];
            int v = time[1];
            int wt = time[2];
            adj[u].push_back({v, wt});
        }

        vector<int>result(n+1,INT_MAX);
        priority_queue<P,vector<P>,greater<P>>pq;
        result[k]=0;
        pq.push({0,k});  //{time,node}

        while(!pq.empty()){
            int currT = pq.top().first;
            int currnode = pq.top().second;
            pq.pop();

            for(auto [v,wt]:adj[currnode]){
                if(wt+currT<result[v]){
                    result[v]=wt+currT;
                    pq.push({wt+currT,v});
                }
            }
        }
        int maxtime=0;
        for(int i=1;i<result.size();i++){
            if(result[i]==INT_MAX) return -1;
            maxtime = max(maxtime,result[i]);
        }
        return maxtime;
    }
};