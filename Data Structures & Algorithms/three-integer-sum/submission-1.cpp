class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        for (int i = 0; i<n; i++) {
            int high = n-1;
            int low = i+1;
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            while (low<high) {
                int sum = nums[i] + nums[low] + nums[high];
                if (sum < 0) low++;
                else if (sum > 0) high--;
                else {
                    vector<int> temp = {nums[i], nums[low], nums[high]};
                    ans.push_back(temp);
                    while (high>0 && nums[high]==nums[high-1] && low<high) high--;
                    while (low<n-1 && nums[low]==nums[low+1] && low<high) low++;
                    high--;
                    low++;
                }
            }
        }
        return ans;
    }
};