class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int sell = 0, buy = INT_MAX;
        for(int i = 0 ; i < prices.size() ; ++i){
            if(prices[i]<buy) buy = prices[i];
            if(prices[i]>buy) sell = max(sell, prices[i] - buy);
        }
        return sell;
    }
};
