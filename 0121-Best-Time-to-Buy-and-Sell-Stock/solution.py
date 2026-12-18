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
