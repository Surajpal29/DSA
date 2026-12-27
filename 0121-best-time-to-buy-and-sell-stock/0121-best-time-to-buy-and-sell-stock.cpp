class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buyprice=prices[0];
        int profit=0;
        int n=prices.size();
        for(int i=0;i<n;i++){
             if(buyprice>prices[i]) buyprice=prices[i];

             profit=max(profit,prices[i]-buyprice);
        }
        return profit;
    }
};