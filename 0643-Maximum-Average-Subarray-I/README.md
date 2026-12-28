# 643. Maximum Average Subarray I

**LeetCode:** [643. Maximum Average Subarray I](https://leetcode.com/problems/maximum-average-subarray-i/)

**Tags:** Array, Sliding Window

## Question

You are given an integer array `nums` consisting of `n` elements, and an integer `k`.

Find a contiguous subarray whose length is equal to `k` that has the maximum average value and return this value.

## My Approach

1. Compute the sum of the first `k` elements using `accumulate` and store it in both `a` (maximum sum so far) and `sum` (current window sum).
2. Slide the window from index `k` to `n - 1`:
   - Add the new element `nums[i]` and subtract the outgoing element `nums[i - k]` from `sum`.
   - Update `a = max(a, sum)`.
3. Return `a / k` as the maximum average.

## Technique

**Sliding Window (Fixed Size)**

Instead of recomputing the sum of every `k`-length subarray from scratch, maintain a running window sum in $O(1)$ per step by adding the entering element and subtracting the leaving element.

## Complexity

- **Time Complexity: O(n)** – Single pass through the array after the initial `k`-element sum.
- **Space Complexity: O(1)** – Only a few scalar variables are used.

## C++ Solution (First Version)

```cpp
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();

        double a=accumulate(nums.begin(), nums.begin()+k, 0),sum=0.0;
        for(int i = 0; i<k; i++)
        {
            sum += nums[i];
        }

        for(int i = k; i < n;i++)
        {
            sum += nums[i]-nums[i-k];
            a = max(a,sum);
        }

        return a/k;
        
    }
};
```

## C++ Solution (Cleaner Version)

```cpp
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();

        double a=accumulate(nums.begin(), nums.begin()+k, 0.0),sum=a;

        for(int i = k; i < n;i++)
        {
            sum += nums[i]-nums[i-k];
            a = max(a,sum);
        }

        return a/k;
        
    }
};
```

## Runtime Comparison (Why the First Version Can Show Less Runtime)

Both versions have the exact same **$O(n)$ time complexity** and **$O(1)$ space complexity** (in fact, the first version does slightly more work because it sums the first `k` elements twice). When the first version reports a lower runtime on LeetCode, it is due to:

1. **LeetCode Judge Variance:** Runtime on LeetCode fluctuates by a few milliseconds between runs based on server CPU load, cache state, and test-runner scheduling.
2. **Integer vs. Floating-Point `accumulate`:** `accumulate(..., 0)` uses integer addition, whereas `accumulate(..., 0.0)` uses `double` addition and `int`-to-`double` conversions. Note that the second version is still safer and cleaner because it avoids the extra loop and prevents potential `int` overflow in `accumulate(..., 0)`.

**Separate File:** [solution.cpp](solution.cpp)
