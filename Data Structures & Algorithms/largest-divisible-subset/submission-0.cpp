class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<pair<int, int>> dp(n);
        for (int i = 0; i<n; i++) {
            dp[i] = {i, 1};
        }
        int maxVal = 0;
        int maxInd = 0;
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<i; j++) {
                if (nums[i]%nums[j]==0) {
                    if (dp[i].second<dp[j].second+1) {
                        dp[i] = {j, dp[j].second+1};
                    }
                }
            }
            if (dp[i].second>maxVal) {
                maxVal = dp[i].second;
                maxInd = i;
            }
        }
        int ind = maxInd;
        vector<int> ans;
        while (true) {
            ans.push_back(nums[ind]);
            if (ind==dp[ind].first) break;
            ind = dp[ind].first;
        }
        return ans;
    }
};