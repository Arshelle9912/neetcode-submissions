class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        int left = 0;
        int right = n-1;
        int sum = numbers[left] + numbers[right];
        while (sum!=target && left<=right) {
            if (sum>target) {
                sum-=numbers[right];
                right--;
                sum+=numbers[right];
            } else {
                sum-=numbers[left];
                left++;
                sum+=numbers[left];
            }
        }
        return {left+1, right+1};
    }
};
