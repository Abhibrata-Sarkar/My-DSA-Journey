class Solution:
    def extremumRatioSum(self, nums: list[int]) -> int:
        n = len(nums)
        ans = 1
        cnt = 1

        for i in range(1, n):
            if nums[i - 1] == nums[i]:
                cnt += 1
            else:
                cnt = 1
            
            ans += cnt
        
        return ans