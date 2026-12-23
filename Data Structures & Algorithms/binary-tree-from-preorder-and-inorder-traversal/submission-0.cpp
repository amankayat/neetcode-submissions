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
    unordered_map<int,int> m;
    int k=0;
    TreeNode* constructTree(vector<int>& preorder,vector<int>& inorder,int x,int y){
        if(k==preorder.size() || x>y) return NULL;
        
        TreeNode* node = new TreeNode(preorder[k]);
        int i = m[preorder[k]];
        k++;
        node->left = constructTree(preorder,inorder,x,i-1);
        node->right = constructTree(preorder,inorder,i+1,y);
            

        
        return node;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = preorder.size();
        for(int i=0;i<inorder.size();i++){
            m[inorder[i]] = i;
        }
        return constructTree(preorder,inorder,0,n-1);
    }
};
