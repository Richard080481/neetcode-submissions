class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int curProfit = 0;
        int buy = prices[0];
        int ans = 0;
        for(int i = 1; i < prices.size(); i++)
        {
            int profit = prices[i] - buy;
            if(curProfit < 0)
            {
                curProfit = 0;
            }
            curProfit += profit;
            buy = prices[i];
            ans = max(ans, curProfit);
        }
        return ans;
    }
};
