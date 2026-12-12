class NumArray:
    pref = []
    def __init__(self, nums: list[int]):
        self.pref = [0] * len(nums)
        self.pref[0] = nums[0]
        for i in range(1, len(nums)):
            self.pref[i] = self.pref[i-1] + nums[i]

    def sumRange(self, left: int, right: int) -> int:
        lower = 0
        if (left-1>=0):
            lower = self.pref[left-1]
        return self.pref[right] - lower

# Your NumArray object will be instantiated and called as such:
# obj = NumArray(nums)
# param_1 = obj.sumRange(left,right)