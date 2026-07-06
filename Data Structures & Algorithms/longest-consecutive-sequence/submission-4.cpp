class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s;
        unordered_set<int> visited;
        int n = nums.size();
        for (int i = 0; i<n; i++) {
            s.insert(nums[i]);
        }
        int result = 0;
        for (int i = 0; i<n; i++) {
            int count = 0;
            int num = nums[i];
            if (s.find(num-1)!=s.end()) {
                continue;
            }
            while (s.find(num)!=s.end() && visited.find(num)==visited.end()) {
                visited.insert(num);
                num++;
                count++;
            }
            result = max(count, result);
        }
        return result;
    }
};
