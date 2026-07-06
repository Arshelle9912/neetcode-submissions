class Solution:
    def dailyTemperatures(self, temperatures: List[int]) -> List[int]:
        ans = [0]*len(temperatures)
        li = []
        i = 0
        while (i<len(temperatures)):
            curr = temperatures[i]
            while (len(li)!=0 and li[-1][0]<temperatures[i]):
                ans[li[-1][1]] = i-li[-1][1]
                li.pop()
            li.append([temperatures[i], i])
            i+=1
        return ans
