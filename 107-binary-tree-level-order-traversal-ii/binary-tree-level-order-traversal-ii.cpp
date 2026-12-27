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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {
        vector<vector<int>> ans;
        if(root == nullptr) return ans;

        queue<TreeNode*> q;
        q.push(root);
        q.push(nullptr);

        vector<int> level;

        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();

            if(curr == nullptr){
                ans.push_back(level);
                level.clear();

                if(!q.empty()){
                    q.push(nullptr);
                }
            }else{
                level.push_back(curr->val);

                if(curr->left){
                    q.push(curr->left);
                }

                if(curr->right){
                    q.push(curr->right);
                }
            }
        }

        stack<vector<int>> s;
        for(int i=0; i<ans.size(); i++){
            s.push(ans[i]);
        }

        ans.clear();

        while(!s.empty()){
            vector<int> a;
            a = s.top();
            s.pop();
            ans.push_back(a);
        }
        return ans;
    }
};