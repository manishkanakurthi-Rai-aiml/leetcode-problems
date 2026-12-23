# 26. Remove Duplicates from Sorted Array

**LeetCode:** [26. Remove Duplicates from Sorted Array](https://leetcode.com/problems/remove-duplicates-from-sorted-array/)

**Tags:** Array, Two Pointers

## Question

You are given an integer array `nums` sorted in non-decreasing order. Remove the duplicates in-place such that each unique element appears only once, preserving the relative order of the elements.

Return `k`, the number of unique elements in `nums`, where the first `k` elements of `nums` contain the unique elements.

## My Approach

1. Initialize a slow pointer `i = 0` to track the index of the last unique element.
2. Traverse the array with a fast pointer `x` starting from index `1`.
3. Whenever `nums[i] != nums[x]`, a new unique element is found:
   - Increment `i`.
   - Copy `nums[x]` to `nums[i]`.
4. Return `i + 1` as the count of unique elements.

## Technique

**Two Pointers (Slow and Fast Pointer)**

Since `nums` is sorted, all duplicates are adjacent. Using a slow pointer to place unique elements at the front and a fast pointer to scan ahead removes duplicates in-place in one pass.

## Complexity

- **Time Complexity: O(n)** – Single pass through the array of size `n`.
- **Space Complexity: O(1)** – Modification is done in-place with constant extra space.

## C++ Solution

```cpp
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int i = 0;

        for(int x = 1; x < nums.size(); x++)
        {
            if(nums[i] != nums[x])
            {
                i++;
                nums[i] = nums[x];
            }
        }
        return i+1;
        
    }
};
```

**Separate File:** [solution.cpp](solution.cpp)
