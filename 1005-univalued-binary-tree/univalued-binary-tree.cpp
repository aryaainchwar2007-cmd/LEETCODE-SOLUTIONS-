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
    void traverse(TreeNode* root, stack<int>& st){
        if(root == NULL){
            return;
        }

        st.push(root->val);
        traverse(root->left, st);
        traverse(root->right, st);
    }

    bool isUnivalTree(TreeNode* root) {
        stack<int> st;

        traverse(root, st);

        if(st.empty()){
            return true;
        }

        int val = st.top();

        while(!st.empty()){
            if(st.top() != val){
                return false;
            }
            st.pop();
        }

        return true;
    }
};