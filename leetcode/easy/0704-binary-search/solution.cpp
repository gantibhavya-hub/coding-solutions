class Solution {
public:
    int search(vector<int>& nums, int target) {
        int found=0;
        int n=nums.size();
        int low=0,high=n-1,index=0;
        while(low<=high)
        {
            int mid=(low+high)>>1;
            if(nums[mid]==target)
            {
                found=1;
                index=mid;
                break;
            }
            else if(nums[mid]<target)
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }
        if(found==1)
        {
            return index;
        }
        else
        {
            return -1;
        }
    }
};