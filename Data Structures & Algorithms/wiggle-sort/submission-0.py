class Solution:
    def wiggleSort(self, nums: List[int]) -> None:
        """
        Do not return anything, modify nums in-place instead.
        """
        nums.sort()
        halflen = int((len(nums)+1)/2)
        ans = [0] * len(nums)
        for i in range(halflen):
            ans[i*2] = nums[i]
        j = 1
        for i in range(halflen, len(nums)):
            ans[j] = nums[i]
            j+=2
        nums[:] = ans
        return nums