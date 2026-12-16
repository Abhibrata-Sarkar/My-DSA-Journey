class Solution:
    def digitSum(self, num):
        sum = 0

        while(num > 0):
            rem = num % 10
            sum += rem
            num //= 10

        return sum


    def countPairs(self, temp: list[int], d: int) -> int:
        n = len(temp)
        nums = []
        dict = {}

        for i in range(n):
            sum = self.digitSum(temp[i])
            nums.append(sum)

            if i >= d:
                dict[sum] = dict.get(sum, 0) + 1

        cnt = 0
        for i in range(0, n - d):
            cnt += dict.get(nums[i], 0)
            dict[nums[i + d]] -= 1
        
        return cnt
