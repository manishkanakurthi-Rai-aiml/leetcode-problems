class Solution(object):
    def containsDuplicate(self, nums):
        """
        :type nums: List[int]
        :rtype: bool
        """
        hset = set()
        for _ in nums:
            if _ in hset:
                return True
            else:
                hset.add(_)
        return False
