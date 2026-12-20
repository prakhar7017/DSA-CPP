/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void makeGraph(TreeNode* root, int parent,unordered_map<int,vector<int>>&adj){
        if(root==nullptr) return;
        if(parent!=-1){
            adj[root->val].push_back(parent);
        }
        if(root->left){
            adj[root->val].push_back(root->left->val);
        }
        if(root->right){
            adj[root->val].push_back(root->right->val);
        }
        makeGraph(root->left,root->val,adj);
        makeGraph(root->right,root->val,adj);      
    }
    int amountOfTime(TreeNode* root, int start) {
        unordered_map<int,vector<int>>adj;
        makeGraph(root,-1,adj);

        queue<int>q;
        q.push(start);
        unordered_set<int>vis;
        vis.insert(start);
        int time=0;
        while(!q.empty()){
            int size = q.size();
            while(size--){
                int curr = q.front();
                q.pop();
                for(int v:adj[curr]){
                    if(!vis.count(v)){
                        q.push(v);
                        vis.insert(v);
                    }
                }
            }
            time++;
        }
        return time-1;
    }
};