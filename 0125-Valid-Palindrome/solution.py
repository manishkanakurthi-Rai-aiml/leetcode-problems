class Solution(object):
    def isPalindrome(self, s):
        """
        :type s: str
        :rtype: bool
        """
        s = s.lower()
        #.lower() is a built-in string method with O(n) time complexity
        
        word = [r for r in s if r.isalnum()] 
        #list comprehension with timecomplaxcity O(n)

        return  word == word[::-1]
        '''word[::-1] is called list slicing '''
        #sequence[start : stop : step]
