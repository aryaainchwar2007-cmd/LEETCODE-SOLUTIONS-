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
    vector<int> preorderTraversal(TreeNode* root){
        vector<int> ans;
        preorderTraversal_dummy(root,ans);
        return ans;
    }

    void preorderTraversal_dummy(TreeNode* root,vector<int>& ans){
        if(root == nullptr) return ;

        ans.push_back(root->val);
        preorderTraversal_dummy(root->left,ans);
        preorderTraversal_dummy(root->right,ans);
    }    
};