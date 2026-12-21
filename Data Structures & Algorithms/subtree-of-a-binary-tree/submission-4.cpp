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
    bool flag=false;
    bool issame(TreeNode* tree1,TreeNode* tree2){
        if(tree1==NULL && tree2 == NULL)return true;
        if(tree1==NULL && tree2 != NULL)return false;
        if(tree1!=NULL && tree2 == NULL)return false;

        if(tree1->val != tree2->val)return false;

        return issame(tree1->left,tree2->left) && issame(tree1->right,tree2->right);
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if(root==NULL)return flag;
        // if(flag)return flag;
        if(root->val == subRoot->val){
            flag=issame(root,subRoot);
             
        }
        // if(flag)return flag;
        return  isSubtree(root->left,subRoot)||isSubtree(root->right,subRoot);
    }
};
