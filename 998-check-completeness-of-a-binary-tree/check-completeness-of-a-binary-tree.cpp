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
private:
    int count=0;
    int countnodes(TreeNode* root)
    {
        if(!root) return 0;
        return 1+countnodes(root->left)+countnodes(root->right);
    }

    bool dfs(TreeNode * root,int index,int total)
    {
        if(!root) return true;
        if(index>total) return false;
        return dfs(root->left,2*index,total) && dfs(root->right,2*index+1,total);      
    }
public:
    bool isCompleteTree(TreeNode* root) 
    {
        count=countnodes(root);
        return dfs(root,1,count);
    }
    
};