class Solution(object):
    def runningSum(self, nums):
        """
        :type nums: List[int]
        :rtype: List[int]
        """
        total = 0
        n = len(nums)
        for _ in range(n):
            total += nums[_]
            nums[_] = total
        return nums
