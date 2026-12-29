class Solution {
public:
    vector<vector<int>> directions{{1,0},{0,1},{-1,0},{0,-1}};
    void classify(vector<vector<int>>& grid,int& fresh,queue<pair<int,int>> &q)
    {
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                if(grid[i][j]==1) fresh++;
                else if(grid[i][j]==2) q.push({i,j});
            }
        }
    }
    int orangesRotting(vector<vector<int>>& grid) //MULTI SOURCE BFS
    {
        queue<pair<int,int>> q;
        int fresh=0;
        classify(grid,fresh,q);
        int n;
        int minutes=0;
        if(fresh==0) return 0;
        while(!q.empty())
        {
            n=q.size();
            while(n--)
            {   
                int i=q.front().first;
                int j=q.front().second;
                q.pop();
                for(auto d:directions)
                {
                    int new_i=i+d[0];
                    int new_j=j+d[1];
                    if(new_i>=0 && new_i<=grid.size()-1 && new_j>=0 && new_j<=grid[0].size()-1 && grid[new_i][new_j]==1)
                    {   
                        grid[new_i][new_j]=2;
                        q.push({new_i,new_j});
                        fresh--;
                    }
                }
            }
            minutes++;
        }
       if(fresh==0) return minutes-1;
       return -1;
    }


};