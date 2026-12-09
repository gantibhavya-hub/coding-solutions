# Number of Subarrays With GCD Equal to K

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` and an integer `k`, return  *the number of  **subarrays**  of* `nums` *where the greatest common divisor of the subarray's elements is* `k`.

A  **subarray**  is a contiguous non-empty sequence of elements within an array.

The  **greatest common divisor of an array**  is the largest integer that evenly divides all the array elements.

 

Original
C++
 **Example 1:** 

```
Input: nums = [9,3,1,2,6,3], k = 3
Output: 4
Explanation: The subarrays of nums where 3 is the greatest common divisor of all the subarray's elements are:
- [9,3,1,2,6,3]
- [9,3,1,2,6,3]
- [9,3,1,2,6,3]
- [9,3,1,2,6,3]

```

 **Example 2:** 

```
Input: nums = [4], k = 7
Output: 0
Explanation: There are no subarrays of nums where 7 is the greatest common divisor of all the subarray's elements.

```

 

 **Constraints:** 

- 1 <= nums.length <= 1000
- 1 <= nums[i], k <= 109

## Solution

**Language:** C++  
**Runtime:** 17 ms (beats 50.32%)  
**Memory:** 12.2 MB (beats 98.89%)  
**Submitted:** 2026-12-09T05:06:26.726Z  

```cpp
class Solution {
public:
    int subarrayGCD(vector<int>& nums, int k) {
        int count=0;
        for(int i=0;i<nums.size();i++)
        {
            int gcd=0;
            for(int j=i;j<nums.size();j++)
            {
                gcd=__gcd(gcd,nums[j]);
                if(gcd==k)
                {
                    count++;
                }
            }
        }
        return count;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/number-of-subarrays-with-gcd-equal-to-k/)