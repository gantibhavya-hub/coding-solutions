class Solution {
public:
    int digitsum(int n)
    {
        long long sum=0;
        while(n>0)
        {
            int r=n%10;
            sum+=r;
            n/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<int,int>mp;
        long long count=0;
        for(int i=0;i<nums.size();i++)
        {
            int j=i-d;
            if(j>=0)
            {
                mp[digitsum(nums[j])]++;
            }
            count+=mp[digitsum(nums[i])];
        }
        return count;
    }
};