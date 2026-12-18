class Solution:
    def checker(self, nums, val, k):
        parts = 0
        i = 0
        while (i<len(nums)):
            parts += 1
            if (parts>k):
                return False
            sum = 0
            while (i<len(nums) and sum<=val):
                sum+=nums[i]
                i+=1
            if (sum>val):
                i-=1
        return parts<=k
    
    def splitArray(self, nums: list[int], k: int) -> int:
        l = 0
        h = sum(nums)
        while (l<=h):
            mid = (l+h)//2
            if (self.checker(nums, mid, k)):
                h = mid - 1
            else:
                l = mid + 1
        return l