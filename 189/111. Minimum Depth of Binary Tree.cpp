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
    int sv(TreeNode* root){
        if(!root) return INT_MAX;
        if(!root->left && !root->right) return 1;
        return min(sv(root->left), sv(root->right))+1;
    }
public:
    int minDepth(TreeNode* root) {
        if(!root) return 0;
        return sv(root);
    }
};
