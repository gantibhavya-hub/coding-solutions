class Solution {
public:
    int rev(int n)
        {
            int rev=0;
            while(n>0)
            {
                int r=n%10;
                rev=rev*10+r;
                n/=10;
            }
            return rev;
        }
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>s(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++)
        {
            if(s.find(rev(nums[i]))==s.end())
            {
                return nums[i];
            }
        }
        return -1;
    }
};