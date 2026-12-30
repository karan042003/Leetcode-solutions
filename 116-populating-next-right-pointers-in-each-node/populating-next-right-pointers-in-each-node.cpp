/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) 
    {
     queue<Node*> q;
     vector<vector<int>>v;
     int n;
     if(!root) return nullptr ;
     q.push(root);
     while(!q.empty())
     {
        n=q.size();
        vector<Node*>v;
        while(n--)
        {
            Node* N=q.front();
            v.push_back(N);
            q.pop();
            if(N->left) q.push(N->left);
            if(N->right) q.push(N->right);
        }
        for(int i=0;i<v.size()-1;i++)
        {
            v[i]->next=v[i+1];
        }
     }
     return root;   
    }
};