class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int>updated(nums);
        int i=1;
        while(i<=k)
        {
            updated=nums;
            for(int j=1;j<nums.size();j++)
            {
                if(nums[j]>nums[j-1]){
                    updated[j]++;
                }
            }
            for(int l=0;l<nums.size()-1;l++)
            {
                if(nums[l]<=nums[l+1])
                {
                    updated[l]--;
                }
            }
            nums=updated;
            i++;
        }
        return nums;
    }
};