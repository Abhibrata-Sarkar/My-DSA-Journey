class Solution:
    def minDeletion(self, s: str, k: int) -> int:
        n = len(s)
        cnt = 0
        dict = {}

        for i in range(n):
            dict[s[i]] = dict.get(s[i], 0) + 1

        nums = []
        for value in dict.values():
            nums.append(value)
        
        nums.sort()
        m = len(nums)

        removal = m - k
        if removal <= 0:
            return 0

        for i in range(removal):
            cnt += nums[i]        

        return cnt