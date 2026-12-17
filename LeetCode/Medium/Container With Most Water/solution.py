class Solution:
    def maxArea(self, nums: list[int]) -> int:
        n = len(nums)
        left = 0
        right = n - 1
        maxArea = 0

        while(left < right):
            minLength = min(nums[left], nums[right])
            currArea = minLength * (right - left)

            if currArea > maxArea:
                maxArea = currArea
            
            if nums[left] >= nums[right]:
                right -= 1
            else:
                left += 1
        

        return maxArea
            
            
