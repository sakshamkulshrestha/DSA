class Solution:
    def maxProduct(self, n: int) -> int:
        v = []
        temp = n
        while temp > 0:
            a = temp%10
            v.append(a)
            temp = temp // 10
        
        v.sort()
        return v[-1] * v[-2]