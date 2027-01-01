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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) 
    {
     if(!root) return {};
     queue<TreeNode*> q;
     q.push(root);
     vector<vector<int>> v;
     int count=0;
     while(!q.empty())
     {
        int n=q.size();
        vector<int> level;
        while(n--)
        {
            TreeNode* t=q.front();
            q.pop();
            if(t->left!=nullptr) q.push(t->left);
            if(t->right!=nullptr) q.push(t->right);
            level.push_back(t->val);
        }
        if(count%2==0) v.push_back(level);
        else
        {
            reverse(level.begin(),level.end());
            v.push_back(level);
        }
        count++;
     }
     return v  ; 
    }
};