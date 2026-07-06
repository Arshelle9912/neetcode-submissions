class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int n = prices.size();
        int curr = -prices[0];
        for (int i = 1; i<n; i++) {
            int val = curr+prices[i];
            if (val>0) profit+=val;
            curr = -prices[i];
        }
        return profit;
    }
};