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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);
        q.push(NULL); 
        vector<vector<int>> res;
        while(q.front()!=NULL){

            if(q.back()==NULL){
                vector<int> v;
                
                while(q.front()!=NULL){
                    TreeNode* node = q.front();
                    q.pop();
                    v.push_back(node->val);
                    if(node->left!=NULL)
                    q.push(node->left);
                    if(node->right!=NULL)
                    q.push(node->right);
                   
                }
                q.pop();
                q.push(NULL);
                res.push_back(v);    
            }
            

        }
        return res;
    }
};
