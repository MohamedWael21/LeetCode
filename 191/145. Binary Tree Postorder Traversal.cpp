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
    vector<int> postorderTraversal(TreeNode* root) {
        vector<int> ans;
        stack<TreeNode*>st;
        if(!root) return ans;
        st.push(root);
        while(!st.empty()){
            TreeNode* curr = st.top();
            if(!curr->left && !curr->right){
                st.pop();
                ans.push_back(curr->val);
            }
            if(curr->right){
                st.push(curr->right);
                curr->right = nullptr;
            }
            if(curr->left){
                st.push(curr->left);
                curr->left = nullptr;
            }
        }

        return ans;
    }
};
