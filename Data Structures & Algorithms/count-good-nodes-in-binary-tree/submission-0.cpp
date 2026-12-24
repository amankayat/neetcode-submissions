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
    int count=1;
    int parent;
    void countnodes(TreeNode* root,int &count, int p){

        if(root==NULL)return ;
        

        if(p <= root->val)count++;
        p = max(p,root->val);
        countnodes(root->left,count,p);
        countnodes(root->right,count,p);
        return;
    }
    int goodNodes(TreeNode* root) {
        parent  = root->val;
        countnodes(root->left, count, parent);
        countnodes(root->right, count, parent);
        
        return count;
       
    }
};
