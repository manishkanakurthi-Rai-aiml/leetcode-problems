# 125. Valid Palindrome

**LeetCode:** [125. Valid Palindrome](https://leetcode.com/problems/valid-palindrome/)

## Tags
- Two Pointers
- Strings
- String Manipulation
- List Comprehension (Python)

## Question

A phrase is a palindrome if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward.

Given a string `s`, return `true` if it is a palindrome, or `false` otherwise.

## My Approach

### C++ Approach – Two Pointers

1. Initialize two pointers:
   - `i = 0` points to the beginning of the string.
   - `j = s.length() - 1` points to the end of the string.

2. Run a while loop while `i < j`.

3. Use `isalnum()` to check whether the characters are alphanumeric.
   - If the left character is not alphanumeric, increment `i`.
   - If the right character is not alphanumeric, decrement `j`.

4. If both characters are alphanumeric, use `tolower()` to convert them into lowercase and compare them.

5. If the characters are different, return `false`.

6. Otherwise, move both pointers towards the center.

7. If the loop completes, return `true`.

### Python Approach – List Comprehension

1. Convert the entire string into lowercase using `.lower()`.

2. Use list comprehension with `.isalnum()` to remove all non-alphanumeric characters.

3. Use list slicing `[::-1]` to reverse the filtered list.

4. Compare the original filtered list with its reversed version.

5. If both are equal, return `True`; otherwise, return `False`.

## Technique

**C++:** Two Pointer Technique

**Python:** String Manipulation + List Comprehension + List Slicing

## Complexity Analysis

### C++ Solution

- **Time Complexity: O(n)**
  - Each pointer traverses the string at most once.
  - Every character is checked or compared a constant number of times.

- **Space Complexity: O(1)**
  - Only two pointers are used.
  - No additional data structure is created.

### Python Solution

- **Time Complexity: O(n)**
  - `.lower()` takes O(n).
  - List comprehension takes O(n).
  - List slicing takes O(n).
  - List comparison takes O(n) in the worst case.

- **Space Complexity: O(n)**
  - A new lowercase string is created.
  - A filtered list is created.
  - Reversing the list using slicing creates another list.

## C++ Solution

```cpp
class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0,j = s.length() - 1;
        //both string_name.size() and string_name.length() return the number of characters in a string.

        while(i < j)
        {
            if(!isalnum(s[i]))
            //Checks whether the charter has only letters or numbers. Returns True or False
            {
                i++;
            }else if(!isalnum(s[j]))
            {
                j--;
            }else
            {
                if(tolower(s[i]) != tolower(s[j]))
                // convertes charecter into lower case tolower(char)
                {
                    return false;
                }
                i++;
                j--;
            }
        }
        return true;
    }
};
```

## Python Solution

```python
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
```
