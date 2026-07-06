class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int best = nums[0];
        int curr = 0;
        for (int i = 0; i<n; i++) {
            curr+=nums[i];
            best = max(best, curr);
            if (curr<0) curr = 0;
        }
        return best;
    }
};
