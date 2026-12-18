from bisect import bisect_left, bisect_right
class Solution:
    def searchRange(self, nums: list[int], target: int) -> list[int]:
        low = bisect_left(nums, target)
        high = bisect_right(nums, target) - 1
        if (low==len(nums) or nums[low]!=target):
            return [-1, -1]
        return [low, high]