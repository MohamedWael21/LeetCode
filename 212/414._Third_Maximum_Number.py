class Solution:
    def thirdMax(self, nums: list[int]) -> int:
        fmx = float('-inf')
        for num in nums:
            fmx = max(fmx, num)
        smx = float('-inf')
        for num in nums:
            if num > smx and num < fmx:
                smx = num
        tmx = float('-inf')
        for num in nums:
            if num > tmx and num < smx:
                tmx = num
        
        if tmx == float('-inf'):
            return fmx
        return tmx

        
