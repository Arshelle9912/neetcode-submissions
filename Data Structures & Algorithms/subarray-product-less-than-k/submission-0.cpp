class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int low = 0;
        int n = nums.size();
        int curr = 1;
        int ans = 0;
        for (int i = 0; i<n; i++) {
            curr*=nums[i];
            while (curr>=k && low<=i) {
                curr/=nums[low];
                low++;
            }
            ans+=i-low+1;
        }
        return ans;
    }
};