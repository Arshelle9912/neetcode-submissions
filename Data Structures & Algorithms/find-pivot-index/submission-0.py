class Solution:
    def pivotIndex(self, nums: list[int]) -> int:
        arr = [0] * len(nums)
        arr[0] = nums[0]
        for i in range(1, len(nums)):
            arr[i] = arr[i-1] + nums[i]
        total = arr[len(nums)-1]
        for i in range(len(nums)):
            lower = 0
            if (i-1>=0):
                lower = arr[i-1]
            target = total - nums[i]
            if (lower == target/2):
                return i
        return -1