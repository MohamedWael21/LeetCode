class Solution:
    def reverse(self, x: int) -> int:
        isNegative = x < 0
        x = abs(x)

        ans = 0
        INT_MAX = 2**31 - 1
        INT_MIN = -(2**31)

        while x:
            digit = x % 10

            if ans > INT_MAX // 10 or (
                ans == INT_MAX // 10 and digit > 7
            ):
                return 0

            ans = ans * 10 + digit
            x //= 10

        if isNegative:
            ans = -ans

        if ans < INT_MIN:
            return 0

        return ans
