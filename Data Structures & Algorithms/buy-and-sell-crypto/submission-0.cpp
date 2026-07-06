class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int smallest = prices[0];
        int diff = 0;
        for (int i = 1; i<prices.size(); i++) {
            if (prices[i]<smallest) smallest = prices[i];
            if (prices[i]-smallest>diff) diff = prices[i]-smallest;
        }
        return diff;
    }
};
