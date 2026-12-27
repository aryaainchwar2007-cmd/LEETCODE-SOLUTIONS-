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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
         vector<vector<int>> ans;
         vector<int> level;
         int i = 1;    //would tell in which direction to traverse
        if(root == nullptr) return ans;

        queue<TreeNode*> q;
        q.push(root);
        q.push(nullptr);

        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();

            if(curr == nullptr){
                if(i%2 == 0){
                    stack<int> s;
                    for(int j=0; j<level.size(); j++){
                        s.push(level[j]);
                    }

                    level.clear();

                    while(!s.empty()){
                        int a = s.top();
                        s.pop();
                        level.push_back(a);
                    }
                }
                ans.push_back(level);
                level.clear();
                i++;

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

        return ans;
    }
};