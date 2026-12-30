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
    vector<vector<int>> levelOrderBottom(TreeNode* root)
    {
      queue<TreeNode*> q;
      vector<vector<int>> v;
      if(!root) return v;
      int n;
      q.push(root);
      while(!q.empty())
      {
        n=q.size();
        vector<int>level;
        while(n--)
        {
            
            TreeNode* t=q.front();
            q.pop();
            level.push_back(t->val);
            if(t->left)q.push(t->left);
            if(t->right)q.push(t->right);
        }
        v.push_back(level);
      }
      reverse(v.begin(),v.end());
      return v;   
    }
};