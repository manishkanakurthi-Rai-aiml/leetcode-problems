# 1480 - Running Sum of 1d Array

**Problem:** [LeetCode 1480 - Running Sum of 1d Array](https://leetcode.com/problems/running-sum-of-1d-array/)

**Tags:** Array, Prefix Sum

## Question

Given an array `nums`, return the running sum of `nums`.

The running sum of an array is defined as:

`runningSum[i] = nums[0] + nums[1] + ... + nums[i]`

## My Approach

1. Initialize a variable `total = 0` to store the cumulative sum.
2. Find the length of the array.
3. Traverse the array using a loop.
4. Add the current element to `total`.
5. Replace the current element with the cumulative sum.
6. Return the modified array.

## Technique

Prefix Sum (In-place Array Modification)

## Complexity Analysis

- **Time Complexity: O(n)** – We traverse the array exactly once.
- **Space Complexity: O(1)** – We modify the input array directly and use only a constant amount of extra space.

## C++ Solution

```cpp
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int s = 0, n = nums.size();
//vector_name.size() gives number of elements in vector

        for(int i = 0; i < n; i++)
        {
            s += nums[i];
            nums[i] = s;
        }
        return nums;
    }
};
```

## Python Solution

```python
class Solution(object):
    def runningSum(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        total = 0
        n = len(nums)
        for _ in range(n):
            total += nums[_]
            nums[_] = total
        return nums
```

## Separate Solution Files

- [C++ Solution](solution.cpp)
- [Python Solution](solution.py)
