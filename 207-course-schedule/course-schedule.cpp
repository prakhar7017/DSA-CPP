class Solution {
public:
    vector<int> topoSort(vector<int>&indegree,unordered_map<int,vector<int>>&adj){
        queue<int>q;
        vector<int>ans;
        for(int i=0;i<indegree.size();i++){
            if(indegree[i]==0) q.push(i);
        }

        while(!q.empty()){
            int curr = q.front();
            q.pop();
            ans.push_back(curr);
            for(int next:adj[curr]){
                indegree[next]--;

                if(indegree[next] == 0){
                    q.push(next);
                }
            }
        }
        return ans;
    }
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int,vector<int>>adj;
        vector<int>indegree(numCourses,0);
        for(vector<int>&preq:prerequisites){
            int a = preq[0];
            int b = preq[1];

            adj[b].push_back(a); // b-->a
            indegree[a]++;
        }
        vector<int>ans = topoSort(indegree,adj);
        return ans.size() == numCourses;
    }
};