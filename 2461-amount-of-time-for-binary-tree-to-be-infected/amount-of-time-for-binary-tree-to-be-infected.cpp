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
    int result = INT_MIN;
    int solve(TreeNode* root, int start){
        if(root==nullptr) return 0;
        int lH = solve(root->left,start);
        int rH = solve(root->right,start);

        if(root->val == start){
            result = max(lH,rH);
            return -1;
        }else if(lH>=0 && rH>=0){
            return max(lH,rH)+1;
        }else{
            int d = abs(lH)+abs(rH);
            result = max(result,d);
            return min(lH,rH)-1;
        }
        return 0;
    }
    int amountOfTime(TreeNode* root, int start) {
        solve(root,start);
        return result;
    }
};