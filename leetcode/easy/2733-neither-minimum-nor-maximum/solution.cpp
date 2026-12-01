class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {
        int mini=INT_MAX,maxi=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            mini=min(mini,nums[i]);
            maxi=max(maxi,nums[i]);
        }
        int ans=-1;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=mini && nums[i]!=maxi)
            {
                ans=nums[i];
            }
        }
        return ans;
    }
};