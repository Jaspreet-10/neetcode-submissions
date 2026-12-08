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
    int count = 0;
    int helper(TreeNode* root, int maxi){
        if(!root) return 0;
        if(root->val >=maxi) ++count;
        helper(root->left, max(root->val, maxi));
        helper(root->right, max(root->val, maxi));
        return count;
    }
    int goodNodes(TreeNode* root) {
        if(!root) return 0;
        int maxi = -101;
        return helper(root, maxi);
    }
};
