class Solution:
    def minFlips(self, s: str) -> int:
        n = len(s)
        s = s+s
        countEven = 0
        countOdd = 0
        l = 0
        res = n

        for r in range(len(s)):
            if (s[r] != str(r%2)):
                countEven+=1
            if (s[r] != str(1-r%2)):
                countOdd+=1

            if (r-l+1>n):
                if (s[l] != str(l%2)):
                    countEven -= 1
                if (s[l] != str(1-l%2)):
                    countOdd -= 1

                l+=1
            
            if (r-l+1==n):
                res = min(res, countEven, countOdd)
            
        return res
            