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
    long dfs(TreeNode* root,int sum)
    {   
        if(!root) return 0;
        sum=sum*10+root->val;
        if((!root->left) &&(!root->right)) return sum;
        int leftsum=dfs(root->left,sum);
        int rightsum=dfs(root->right,sum);
        return leftsum+rightsum;

    }
    int sumNumbers(TreeNode* root) 
    {
        long sum=dfs(root,0);
        return sum;
    }
};