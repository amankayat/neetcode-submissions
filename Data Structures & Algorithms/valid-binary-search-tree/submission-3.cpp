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
    bool check(TreeNode* root,int min, int max ){
        if(root==NULL)return true;

        if(root->val > min && root->val < max)return true;

        return false;

    }
    
    bool isValid(TreeNode* root, int min, int max){
         if(!check(root, min, max)){
            return false;
         } //1, -ve +ve
         if(root==NULL)return true;
    return  isValid(root->left, min, root->val) && isValid(root->right,root->val,max);

    }

    int min = INT_MIN;
    int max = INT_MAX;
    bool isValidBST(TreeNode* root) {
           

        return isValid(root->left, min, root->val) && isValid(root->right, root->val, max);//1 -ve +ve 
    }
};
