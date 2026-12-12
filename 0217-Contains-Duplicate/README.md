# 217. Contains Duplicate

LeetCode: [https://leetcode.com/problems/contains-duplicate/](https://leetcode.com/problems/contains-duplicate/)

## Tags
Arrays, Hash Set, Hashing, Data Structures

## Question
Given an integer array `nums`, return `true` if any value appears at least twice in the array, and return `false` if every element is distinct.

## My Approach

I used a set to keep track of the elements I had already visited.

Instead of comparing every element with every other element, I used a set to check whether an element was already present.

1. Create an empty set called `seen`.
2. Traverse the array one element at a time.
3. Check whether the current element already exists in the set.
4. If it exists, return `true` because a duplicate has been found.
5. Otherwise, insert the element into the set.
6. If the loop finishes without finding a duplicate, return `false`.

This avoids nested loops and makes duplicate detection efficient.

## Technique
- Hash Set
- Hashing
- Duplicate Detection
- Single Array Traversal

## Complexity

- **Time:** O(n) average case — each element is checked and inserted into the hash set in average O(1) time.
- **Space:** O(n) — in the worst case, all elements are stored in the set.

## C++

```cpp
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> seen;

        for (int num : nums) {
            if (seen.count(num)) {
                return true;
            }
            seen.insert(num);
        }

        return false;
    }
};
```

## Python

```python
class Solution(object):
    def containsDuplicate(self, nums):
        hset = set()

        for num in nums:
            if num in hset:
                return True
            else:
                hset.add(num)

        return False
```
