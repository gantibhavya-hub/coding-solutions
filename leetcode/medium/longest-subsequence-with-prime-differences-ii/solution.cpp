class Solution {
public:
    bool isprime(int n)
    {
        if(n<2)
        return false;
        for(int i=2;i*i<=n;i++)
        {
            if(n%i==0)
            {
                return false;
            }
        }
        return true;
    }
    int longestGoodSubsequence(vector<int>& nums) {
        int n=nums.size();
        vector<long long>dp(n,1);
        long long ans=1;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<i;j++)
            {
                if(isprime(abs(nums[j]-nums[i])))
                {
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};