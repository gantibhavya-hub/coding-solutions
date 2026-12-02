class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxi=0,index=0;
        for(int i=0;i<nums.size();i++)
        {
            if(maxi<nums[i])
            {
                maxi=nums[i];
                index=i;
            }
        }
        int count=0;
        for(int i=0;i<nums.size();i++)
        {
            if(maxi>=2*nums[i] && i!=index)
            {
                count++;
            }
        }
        if(count==nums.size()-1)
        {
            return index;
        }
        else
        {
            return -1;
        }
    }
};