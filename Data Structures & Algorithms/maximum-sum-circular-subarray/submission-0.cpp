class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int bestMax = nums[0];
        int bestMin = nums[0];
        int total = 0;
        int currMax = 0;
        int currMin = 0;
        for (int i = 0; i<n; i++) {
            currMax = max(nums[i], currMax+nums[i]);
            currMin = min(nums[i], currMin+nums[i]);
            total += nums[i];
            bestMax = max(bestMax, currMax);
            bestMin = min(bestMin, currMin);
        }
        return bestMax > 0 ? max(bestMax, total-bestMin) : bestMax;
    }
};