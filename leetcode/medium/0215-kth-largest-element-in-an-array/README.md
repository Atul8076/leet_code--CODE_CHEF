# Kth Largest Element in an Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` and an integer `k`, return *the* `kth` *largest element in the array*.

Note that it is the `kth` largest element in the sorted order, not the `kth` distinct element.

Can you solve it without sorting?

 

Original
C++
 **Example 1:** 

```
Input: nums = [3,2,1,5,6,4], k = 2
Output: 5

```

 **Example 2:** 

```
Input: nums = [3,2,3,1,2,4,5,5,6], k = 4
Output: 4

```

 

 **Constraints:** 

- `1 <= k <= nums.length <= 105`
- `-104 <= nums[i] <= 104`

## Solution

**Language:** C++  
**Runtime:** 54 ms (beats 13.71%)  
**Memory:** 75.8 MB (beats 8.91%)  
**Submitted:** 2026-12-29T17:59:49.428Z  

```cpp
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
       priority_queue<int>p;
       for(int i = 0 ; i<nums.size();i++) {
        p.push(nums[i]);
       }
       int a = 0 ;
       for(int i = 0 ; i<k; i++){
        a =  p.top();
        p.pop();
       }
       return a;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/kth-largest-element-in-an-array/)