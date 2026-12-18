class Solution:
    def checker(self, val, piles, h) -> bool:
        tot = 0
        if val==0:
            return False
        for num in piles:
            tot += (num+val-1)//val
        return tot<=h

    def minEatingSpeed(self, piles: list[int], h: int) -> int:
        low = 0
        high = max(piles)
        tot = sum(piles)
        while (low<=high):
            mid = (low+high)//2
            if (self.checker(mid, piles, h)):
                high = mid - 1
            else:
                low = mid+1
        return low