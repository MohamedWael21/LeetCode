class Solution:
    def minEatingSpeed(self, piles: list[int], h: int) -> int:
        total = sum(piles)
        l = 0
        r = total
        while r-l>1:
            mid = (l+r)//2
            hours = 0
            for pile in piles:
                hours += (pile+mid-1)//mid
            if hours <= h:
                r = mid
            else:
                l = mid
        return r 



