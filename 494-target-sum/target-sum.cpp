class Solution {
private:
    int solve(vector<int>&nums,int target,int i,int sum)
    {
        if(i==nums.size())
        {
           return sum==target? 1:0;
        }
        int plus=solve(nums,target,i+1,sum+nums[i]);
        int minus=solve(nums,target,i+1,sum-nums[i]);
        return plus+minus;
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) 
    {
        return solve(nums,target,0,0);
    }

};