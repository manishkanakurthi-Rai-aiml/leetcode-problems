# LeetCode 1 – Two Sum

**Problem Link:** https://leetcode.com/problems/two-sum/

**Difficulty:** Easy

**Language:** C++

## Approach: Hash Map (unordered_map)

### Explanation

I used an `unordered_map` to store previously visited numbers and their indices.

1. Calculate the complement: `target - nums[i]`.
2. Check whether the complement exists in the hash map.
3. If found, return the stored index and current index.
4. Otherwise, store the current number and its index.

## Complexity Analysis

- **Time Complexity:** O(n) average case.
- **Space Complexity:** O(n).

## Concepts Used

- Arrays / Vectors
- Hash Maps
- `unordered_map`
- Complement Search