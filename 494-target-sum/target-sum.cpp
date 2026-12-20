class Solution {
private:
    int solve(vector<int>&nums,int target,int i,int sum, map<string,int> &mp)
    {   
       
        if(i==nums.size())
        {
           return sum==target? 1:0;
        }
        string key=to_string(i)+"_"+to_string(sum);
        if(mp.count(key)) return mp[key];
        
        int plus=solve(nums,target,i+1,sum+nums[i],mp);
        int minus=solve(nums,target,i+1,sum-nums[i],mp);
        mp[key]=plus+minus;
        return plus+minus;
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) 
    {   
         map<string,int> mp;
        return solve(nums,target,0,0,mp);
    }

};