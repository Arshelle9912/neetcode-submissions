class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0; 
        int n = nums.size();
        int right = 0;
        int best = INT_MAX;
        int curr = nums[right];
        while (right<n && left<=right) {
            if (curr>=target) {
                best = min(best, right-left+1);
                curr-=nums[left];
                left++;
            }
            if (curr<target) {
                right++;
                if (right<n) curr+=nums[right];
            }
        }
        return (best==INT_MAX ? 0 : best);
    }
};