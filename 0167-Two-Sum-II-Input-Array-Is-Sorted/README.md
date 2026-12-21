# 167. Two Sum II - Input Array Is Sorted

**LeetCode:** [167. Two Sum II - Input Array Is Sorted](https://leetcode.com/problems/two-sum-ii-input-array-is-sorted/)

**Tags:** Array, Two Pointers, Binary Search

## Question

You are given a 1-indexed array of integers `numbers` that is already sorted in non-decreasing order. Find two numbers such that they add up to a specific `target` number.

Return the indices of the two numbers (1-indexed) as an integer array `[index1, index2]`. You may not use the same element twice, and your solution must use only constant extra space.

## My Approach

1. Initialize two pointers: `left = 0` at the start and `right = n - 1` at the end of `numbers`.
2. While `left < right`:
   - Compute `sum = numbers[left] + numbers[right]`.
   - If `sum == target`, return `{left + 1, right + 1}` (1-indexed).
   - If `target > sum`, increment `left` to increase the sum.
   - Otherwise, decrement `right` to decrease the sum.
3. Return `{}` if no pair is found.

## Technique

**Two Pointers**

Since the array is sorted in non-decreasing order, moving `left` right increases the sum and moving `right` left decreases the sum, allowing us to find the target pair in a single pass.

## Complexity

- **Time Complexity: O(n)** – Each pointer moves at most `n` steps across the array.
- **Space Complexity: O(1)** – Only pointer and sum variables are used.

## C++ Solution

```cpp
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
    int left = 0,n = numbers.size(), right = n-1;

    while(left<right)
    {
        int sum = numbers[left] + numbers[right];
        if(target == sum)
        {
            return {left+1,right+1};
        }else if(target>sum)
        {
            left++;
        }else
        {
            right--;
        }
    }
    return {};
    }
};
```

**Separate File:** [solution.cpp](solution.cpp)
