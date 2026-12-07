class Solution:
    def twoSum(self, nums: List[int], target: int) -> List[int]:
        nnums = [[0, 0]]*len(nums)
        for i in range(len(nums)):
            nnums[i] = [nums[i], i]
        nnums.sort()
        left = 0
        right = len(nums) - 1
        while (left<=right):
            if (nnums[left][0] + nnums[right][0] < target):
                left += 1
            elif (nnums[left][0] + nnums[right][0] > target):
                right -= 1
            else:
                first = min(nnums[left][1], nnums[right][1])
                second = max(nnums[left][1], nnums[right][1])
                return [first, second]