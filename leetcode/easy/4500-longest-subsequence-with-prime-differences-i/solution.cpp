class Solution {
public:
    bool isprime(int n){
        if(n<2)
        return false;
        for(int i=2;i*i<=n;i++)
        {
            if(n%i==0)
            return false;
        }
        return true;
}
    int longestGoodSubsequence(vector<int>& nums) {
        vector<int>dp(nums.size(),1);
        int ans=1;
        for(int i=0;i<nums.size();i++)
        {
            for(int j=0;j<i;j++)
            {
                if(isprime(i-j))
                {
                    dp[i]=max(dp[i],dp[j]+1);
                }
            }
            ans=max(ans,dp[i]);
        }
        return ans;
    }
};