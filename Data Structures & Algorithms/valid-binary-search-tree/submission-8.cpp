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
    bool helper(TreeNode* root, int mini, int maxi){
        if(!root) return true;
        if(root->val<=mini || root->val>=maxi) return false;
        if(!helper(root->left, mini, root->val)) return false;
        if(!helper(root->right, root->val, maxi)) return false;
        return true;
    }
    bool isValidBST(TreeNode* root) {
        int mini = INT_MIN, maxi = INT_MAX;
        return helper(root, mini, maxi);
    }
};
