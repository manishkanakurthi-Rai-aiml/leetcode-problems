# 121. Best Time to Buy and Sell Stock

**LeetCode:** [121. Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/)

**Tags:** Array, Dynamic Programming, Greedy

## Question

You are given an array `prices` where `prices[i]` represents the price of a stock on the ith day.

You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.

Return the maximum profit. If no profit is possible, return 0.

## My Approach

1. Initialize `min_price` with the first element of the array.
2. Initialize `profit = 0`.
3. Traverse the array using a range-based for loop.
4. If the current price is smaller than `min_price`, update `min_price`.
5. Otherwise, calculate the difference between the current price and `min_price`.
6. If the calculated profit is greater than the current maximum profit, update `profit`.
7. Return the maximum profit.

## Technique

**Greedy Approach**

Maintain the minimum buying price encountered so far and calculate the maximum possible profit at each step.

## Complexity

- **Time Complexity: O(n)** – Traverse the array once.
- **Space Complexity: O(1)** – Only two additional variables are used.

## C++ Solution

```cpp
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = prices[0], profit = 0;
        for(int x: prices)
        {
            if(min_price > x)
            {
                min_price = x;
            }else if(x - min_price > profit)
            {
                profit = x - min_price;
            }
        }
        return profit;
    }
};
```


## Python Solution

```python
class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        min_price = prices[0]
        profit = 0

        for x in prices:
            if min_price > x:
                min_price = x
            elif x - min_price > profit:
                profit = x - min_price

        return profit
```

**Separate File:** [solution.cpp](solution.cpp)
**Separate File:** [solution.py](solution.py)
