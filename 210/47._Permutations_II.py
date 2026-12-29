class Solution:
    def permuteUnique(self, nums: list[int]) -> list[list[int]]:
        ans = []
        n = len(nums)
        nums.sort()
        mp = defaultdict(int)
        for num in nums:
            mp[num] += 1
        def perm(curr):
            if len(curr) == n:
                ans.append(curr[:])
                return
            for i in range(n):
                num = nums[i]
                if i > 0 and nums[i-1] == num:
                    continue
                if mp[num] > 0:
                    curr.append(num)
                    mp[num] -= 1
                    perm(curr)
                    curr.pop()
                    mp[num] += 1
        perm([])
        return ans


        
