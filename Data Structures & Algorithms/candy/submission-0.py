class Solution:
    def candy(self, ratings: list[int]) -> int:
        n = len(ratings)
        ratind = [[] for _ in range(n)]
        candies = [0] * n
        for i in range(n):
            ratind[i] = [ratings[i], i]
        ratind.sort()
        for i in range(n):
            n1 = ratind[i][1] + 1
            n2 = ratind[i][1] - 1
            if (n1<n and ratings[n1]>ratind[i][0]):
                candies[n1] = max(candies[n1], candies[n1-1] + 1)
            if (n2>=0 and ratings[n2]>ratind[i][0]):
                candies[n2] = max(candies[n2], candies[n2+1] + 1)
        tot = sum(candies) + n
        return tot 