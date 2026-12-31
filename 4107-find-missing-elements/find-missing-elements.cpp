class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) 
    {
     auto min_it = *min_element(nums.begin(), nums.end());
     auto max_it = *max_element(nums.begin(), nums.end());
     vector<int> v;
     for (int i=min_it;i<=max_it;i++)
     {
        if(find(nums.begin(),nums.end(),i)==nums.end()) v.push_back(i);
     }
     return v;

    }
};