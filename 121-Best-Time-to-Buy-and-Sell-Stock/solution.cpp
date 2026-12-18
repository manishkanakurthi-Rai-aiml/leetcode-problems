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
