class Solution {
public:
    bool canJump(vector<int>& nums) {
        int i = 0;
        int n = nums.size();
        int lastReachable = 0;
        while (i<=lastReachable) {
            lastReachable = max(lastReachable, i+nums[i]);
            if (lastReachable>=n-1) return true;
            i++;
        }
        return false;
    }
};
