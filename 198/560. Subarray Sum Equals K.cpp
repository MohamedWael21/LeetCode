class Solution:
    def subarraySum(self, nums: List[int], k: int) -> int:
        ans = 0

        prefix = [nums[0]]
        
        for i in range(1, len(nums)):
            prefix.append(prefix[i-1] + nums[i])

        mp = defaultdict(int)
        
        for i in range(len(nums)):
            if prefix[i] == k:
                ans += 1
            if (prefix[i] - k) in mp:
                ans += mp[prefix[i]-k]
            
            mp[prefix[i]] += 1
        
        return ans

        


       


            
            
        return ans

          

