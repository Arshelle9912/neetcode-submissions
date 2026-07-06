class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int total = 0;
        int n = nums.size();
        for (int i = 0; i<(1<<n); i++) {
            int Xor = 0;
            for (int j = 0; j<n; j++) {
                if (i&(1<<j)) {
                    Xor = Xor^nums[j];
                }
            }
            total+=Xor;
        }
        return total;
    }
};