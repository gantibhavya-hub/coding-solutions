# Third Maximum Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `nums`.

Return the  **third distinct maximum**  number in this array. If the third  **maximum**  does not exist, return the  **maximum**  number.

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,1]
Output: 1
Explanation:
The first distinct maximum is 3.
The second distinct maximum is 2.
The third distinct maximum is 1.

```

 **Example 2:** 

```
Input: nums = [1,2]
Output: 2
Explanation:
The first distinct maximum is 2.
The second distinct maximum is 1.
The third distinct maximum does not exist, so the maximum (2) is returned instead.

```

 **Example 3:** 

```
Input: nums = [2,2,3,1]
Output: 1
Explanation:
The first distinct maximum is 3.
The second distinct maximum is 2 (both 2's are counted together since they have the same value).
The third distinct maximum is 1.

```

 

 **Constraints:** 

- 1 <= nums.length <= 104
- -231 <= nums[i] <= 231 - 1

 

 **Follow up:**  Can you find an `O(n)` solution?

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 15.87%)  
**Memory:** 14.8 MB (beats 7.20%)  
**Submitted:** 2026-12-01T11:22:31.270Z  

```cpp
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
```

---

[View on LeetCode](https://leetcode.com/problems/third-maximum-number/)