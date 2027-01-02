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
    bool isEvenOddTree(TreeNode* root) 
    {

      queue<TreeNode*> q;
      int level=0;
      int n;
      int prev;
      q.push(root);
      while(!q.empty())
      {
        prev=level?INT_MAX:INT_MIN;
        n=q.size();
        while(n--)
        {
            TreeNode* t=q.front();
            q.pop();
            if(t->left) q.push(t->left);
            if(t->right) q.push(t->right);
            int curr=t->val;
            if(level==0)
                {if(curr<=prev || curr %2==0) return 0;}
            else if(curr>=prev || curr%2!=0) return 0;
            prev=curr;
        }
        level=!level;
      }   
      return 1;
    }

};