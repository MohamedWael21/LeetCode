class Solution:
    def characterReplacement(self, s: str, k: int) -> int:
        freq = defaultdict(int)
        def check():
            mx = 0
            total = 0
            for f in freq.values():
                mx = max(mx, f)
                total += f
            return total-mx <= k
        l, r = 0, 0
        ans = 0
        while r < len(s):
            freq[s[r]] += 1
            while l<r and not check():
                freq[s[l]] -= 1
                l += 1
            ans = max(ans, r-l+1)
            r += 1
            
        return ans
