class Solution {
public:
    void nextPermutation(vector<int>& nums) 
    {
        int gola=-1,swapp;
     for(int i=nums.size()-1;i>0;i--)//identify gola ...yaani no.on which i-1<i trversing from right
     {
        if(nums[i]>nums[i-1])
            {gola=i-1;
            break;}
     }
     swapp=gola;
     if(gola!=-1)//if gola found
     {
     for(int i=nums.size()-1;i>=gola+1;i--)//find index having value just greater than gola index value 
     {
        if(nums[gola]<nums[i])
        {
            swapp=i;
            break;
        }
     }
     swap(nums[gola],nums[swapp]); //swap gola and swapp
     }
     reverse(nums.begin()+gola+1,nums.end());//gola k baad ki poori list reverse krdeo
        
    }
};