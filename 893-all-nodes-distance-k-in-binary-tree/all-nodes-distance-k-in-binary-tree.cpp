/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    void makeGraph(TreeNode* root,int parent,unordered_map<int,vector<int>>&adj){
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
    vector<int> BFS(TreeNode* root, TreeNode* target, int k,unordered_map<int,vector<int>>&adj){
        queue<int>q;
        q.push(target->val);
        unordered_set<int>st;
        st.insert(target->val);
        int level =0;
        while(!q.empty() && level<k){
            int n = q.size();
            while(n--){
                int curr = q.front();
                q.pop();

                for(int v:adj[curr]){
                    if(!st.count(v)){
                        q.push(v);
                        st.insert(v);
                    }
                }
            }
            level++;
        }
        if(q.empty()) return {};

        vector<int>ans;
        while(!q.empty()){
            ans.push_back(q.front());
            q.pop();
        }
        return ans;
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<int,vector<int>>adj;
        makeGraph(root,-1,adj);

        return BFS(root,target,k,adj);
    }
};