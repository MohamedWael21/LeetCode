class Solution:
    def countPrimes(self, n: int) -> int:
        if n <= 2 :
            return 0
        isPrime = [True] * n

        cnt = 0
        for i in range(2, n):
            if isPrime[i]:
                cnt += 1
                for j in range(i+i, n, i):
                    isPrime[j] = False
        return cnt


        
