class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) 
    {
        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>
        > minheap;
        vector<vector<int>> ans;
        for(int i = 0; i < min(k, (int)nums1.size()); i++)
        {
            minheap.push({nums1[i] + nums2[0], {i, 0}});
        }
        while(k-- && !minheap.empty())
        {
            auto p = minheap.top();
            minheap.pop();
            int i = p.second.first;
            int j = p.second.second;
            ans.push_back({nums1[i], nums2[j]});
            if(j + 1 < nums2.size())
            {
                minheap.push({nums1[i] + nums2[j+1], {i, j+1}});
            }
        }

        return ans;
    }
};