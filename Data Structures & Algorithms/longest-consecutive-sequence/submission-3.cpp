class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        int n = nums.size();
        for (int i = 0; i<n; i++) {
            s.insert(nums[i]);
        }
        int result = 0;
        for (int i = 0; i<n; i++) {
            int count = 0;
            int num = nums[i];
            while (s.find(num)!=s.end()) {
                num++;
                count++;
            }
            result = max(count, result);
        }
        return result;
    }
};
