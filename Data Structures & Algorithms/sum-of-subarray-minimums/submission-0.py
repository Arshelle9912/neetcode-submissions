class Solution:
    def sumSubarrayMins(self, arr: List[int]) -> int:
        n = len(arr)
        prev = [0] * n
        nex = [n-1] * n
        stack = []
        for i in range(n):
            while stack and arr[stack[-1]]>arr[i]:
                nex[stack[-1]] = i-1
                stack.pop()
            prev[i] = stack[-1] + 1 if stack else 0
            stack.append(i)
        MOD = 1000000007
        ans = 0
        for i in range(n):
            ans = (ans + ((i-prev[i]+1) * (nex[i]-i+1) * arr[i])%MOD) % MOD
        return ans