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
    bool findPath(TreeNode* root, TreeNode* target,vector<TreeNode*>&path){
        if(root == nullptr) return false;

        path.push_back(root);

        if(root==target){
            return true;
        }

        if(findPath(root->left,target,path) || findPath(root->right,target,path)) return true;

        path.pop_back();
        return false;

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*>ancestor_p;
        vector<TreeNode*>ancestor_q;

        findPath(root,p,ancestor_p);
        findPath(root,q,ancestor_q);

        TreeNode* ans = nullptr;

        int i=0;
        while(i<ancestor_p.size() && i<ancestor_q.size()){
            if(ancestor_p[i]!=ancestor_q[i]) break;
            ans = ancestor_p[i];
            i++;
        }

        return ans;
    }
};