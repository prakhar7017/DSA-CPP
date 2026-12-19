/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root == nullptr) return ans;
        queue<TreeNode*> q;
        bool LtoR = true;
        q.push(root);

        while (!q.empty()) {
            int n = q.size();
            vector<int>temp(n);
            for(int i=0;i<n;i++){
                TreeNode* curr = q.front();
                q.pop();
                int ind = LtoR ? i : n-i-1;
                temp[ind]=curr->val;

                if(curr->left)  q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }
            ans.push_back(temp);
            LtoR=!LtoR;
        }
        return ans;
    }
};