class Solution:
    def topKFrequent(self, nums: list[int], k: int) -> list[int]:
        mp = defaultdict(int)
        for num in nums:
            mp[num] += 1

        freq = mp.items()
        sorted_freq = sorted(freq, key = lambda x : x[1], reverse=True)
        return [x[0] for x in sorted_freq][:k]

        
