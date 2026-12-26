class Solution {
public:
    
    vector<vector<int>> diagonalSort(vector<vector<int>>& mat) 
    {
        int m=mat.size();
        int n=mat[0].size();
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++)
            {
                mp[i-j].push_back(mat[i][j]);
            }
        }// diagonal element push kro map me

    for(auto &i:mp)
    {
        sort(i.second.begin(),i.second.end()); // sort kro
    }

    for(int i=m-1;i>=0;i--){
            for(int j=n-1;j>=0;j--)  //map se ek ek kar k uski keys k vectors ko pop krte jo or mat me mat me upate krte jao
            {
                int t=mp[i-j].back();
                mat[i][j]=t;
                mp[i-j].pop_back();
            }
            }
    return mat;
    }
};