class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) 
    {
     intervals.push_back(newInterval);
     sort(intervals.begin(),intervals.end());
     vector<vector<int>> m;
     vector<int>p=intervals[0];
     for(int i=0;i<intervals.size();i++)
     {
        if(intervals[i][0]<=p[1])
        {
            p[1]=max(intervals[i][1],p[1]);
        }
        else
        {
            m.push_back(p);
            p=intervals[i];
        }
      }
     m.push_back(p);
      return m;
    }
};