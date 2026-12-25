class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0, bestBuy = prices[0];
        int n = prices.size();

        for(int i=0; i<n; i++){
            if(prices[i] > bestBuy){
                max_profit = max(max_profit, prices[i]-bestBuy);
            }

            bestBuy = min(bestBuy, prices[i]);
        } 

        return max_profit;
    }
};