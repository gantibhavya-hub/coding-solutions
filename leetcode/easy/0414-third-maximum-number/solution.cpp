class Solution {
public:
    int thirdMax(vector<int>& nums) {
        map<int,int>freq;
        for(int i=0;i<nums.size();i++)
        {
            freq[nums[i]]++;
        }
        vector<int>a;
        for(auto i:freq)
        {
            a.push_back(i.first);
        }
        int max1=INT_MIN,max2=INT_MIN,max3=INT_MIN;
        for(int i=0;i<a.size();i++)
        {
            if(a[i]>max1)
            {
                max3=max2;
                max2=max1;
                max1=a[i];
            }
            else if(a[i]>max2)
            {
                max3=max2;
                max2=a[i];
            }
            else
            {
                max3=a[i];
            }
        }
        if(a.size()<3)
        {
            return max1;
        }
        else
        return max3;
    }
};