class Solution:
    def myPow(self, x: float, n: int) -> float:
        def helper(x: float, n: int) -> float:
            if x == 0: return 0
            if n == 0: return 1

            result = helper(x * x, n // 2)
            return result * x if n % 2 else result
        
        output = helper(x, abs(n))
        return output if n >= 0 else 1 / output
            