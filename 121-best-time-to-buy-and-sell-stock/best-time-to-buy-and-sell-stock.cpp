class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int sell=prices[0];
        int profit=0;

        for(int i=1;i<prices.size();i++){
            if(prices[i]>sell){
                profit=max(profit,prices[i]-sell);
            }

            sell=min(sell,prices[i]);
        }

        return profit;
    }
};