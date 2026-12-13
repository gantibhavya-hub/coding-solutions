class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
        int mx=*max_element(nums.begin(),nums.end());
        int n=nums.size();
        vector<long long>dp(n,1);
        long long ans=1;
        vector<bool>isprime(mx+1,true);
        isprime[0]=isprime[1]=false;
        for(int i=2;i*i<=mx;i++)
        {
            if(isprime[i])
            {
                for(int j=i*i;j<=mx;j+=i)
                {
                    isprime[j]=false;
                }
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<i;j++)
            {
                int diff=abs(nums[j]-nums[i]);
                if(isprime[diff])
                {
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};