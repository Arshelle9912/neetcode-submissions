class Solution:
    def eraseOverlapIntervals(self, intervals: list[list[int]]) -> int:
        intervals.sort()
        count = 0
        end = intervals[0][1]
        for i in range(1, len(intervals)):
            if (intervals[i][0]<end):
                end = min(end, intervals[i][1])
                count+=1
            else:
                end = max(end, intervals[i][1])
        return count