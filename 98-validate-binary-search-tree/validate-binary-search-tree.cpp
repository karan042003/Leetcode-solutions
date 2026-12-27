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
    bool solve(TreeNode* root,long max,long min)
    {
        if(!root) return true;
        //if() return true;
        
        if( root->val<max && root->val>min &&solve(root->left,root->val,min) && solve(root->right,max,root->val)) return true;
        return false;
    }
    bool isValidBST(TreeNode* root) 
    {
     return solve(root,LONG_MAX,LONG_MIN);   
    }

};