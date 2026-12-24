class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
     unordered_map<int,int>mp;
     for(auto i : nums)
     {
        mp[i]++;
     }
     priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>heap;
     for(auto x:mp)
     {
        heap.push({x.second,x.first});
        if(heap.size()>k) heap.pop();
     }   
     vector<int> res;
     while(!heap.empty())
     {
        res.push_back(heap.top().second);
        heap.pop();
     }
     return res;
    }
};