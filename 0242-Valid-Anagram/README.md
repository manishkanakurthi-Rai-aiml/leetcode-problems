# 242. Valid Anagram

LeetCode: [https://leetcode.com/problems/valid-anagram/](https://leetcode.com/problems/valid-anagram/)

## Tags

Strings, Hash Map, Hashing, Sorting, Frequency Counting, Data Structures

## Question

Given two strings `s` and `t`, return `true` if `t` is an anagram of `s`, and `false` otherwise.

An anagram is a word or phrase formed by rearranging the letters of another word or phrase, using all the original letters exactly once.

## My Approach

I used two different approaches in C++ and Python to determine whether two strings are anagrams.

### C++ — Frequency Counting Using Hash Maps

I used two unordered maps to store and compare the frequency of each character in both strings.

1. First, check whether the lengths of both strings are equal.
2. If the lengths are different, return `false` because anagrams must contain the same number of characters.
3. Create two unordered maps, `n1` and `n2`, to store character frequencies.
4. Traverse both strings simultaneously.
5. Increment the frequency of each character in its respective map.
6. Compare both maps to check whether every character has the same frequency.
7. If both maps are different, return `false`; otherwise, return `true`.

This approach avoids manually comparing every character and uses hashing to efficiently count character frequencies.

### Python — Sorting

I used sorting to compare both strings after arranging their characters in alphabetical order.

1. Sort string `s`.
2. Sort string `t`.
3. Compare both sorted strings.
4. If both sorted strings are equal, return `True`.
5. Otherwise, return `False`.

Sorting places identical characters in the same order, making it easy to determine whether both strings contain the same characters with the same frequencies.

## Technique

- Hash Map
- Frequency Counting
- Sorting
- String Manipulation
- Character Comparison

## Complexity

### C++ — Hash Maps

- **Time:** O(n) average case — each character is processed once in both strings, and hash-map operations take O(1) average time.
- **Space:** O(k) — both hash maps store at most `k` distinct characters, where `k` is the number of distinct characters.

### Python — Sorting

- **Time:** O(n log n) — sorting both strings takes O(n log n) time.
- **Space:** O(n) — sorted copies of the strings require additional space.

## C++

```cpp
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length())
        {
            return false;
        }

        unordered_map<int,int> n1,n2;

        for(int i=0; i<s.size(); i++)
        {
            n1[s[i]]++;
            n2[t[i]]++;
        }

        if(n1 != n2)
        {
            return false;
        }

        return true;
    }
};
```

## Python

```python
class Solution(object):
    def isAnagram(self, s, t):
        """
        :type s: str
        :type t: str
        :rtype: bool
        """
        if sorted(s) == sorted(t):
            return True
        return False
```
