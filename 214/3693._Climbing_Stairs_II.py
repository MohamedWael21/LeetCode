class Solution:
    def climbStairs(self, n: int, costs: List[int]) -> int:
        dp = [-1]*(n+1)

        def sv(i):
            if i == n:
                return 0
            
            if dp[i] != -1:
                return dp[i]
            cost = float('inf')
            for k in range(1, 4):
                j = i + k
                if j <= n:
                    cost = min(cost, costs[j-1]+(j-i)*(j-i)+sv(j))
            dp[i] = cost
            return cost

        return sv(0)
            
        
