# Longest Palindrome

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s` which consists of lowercase or uppercase letters, return the length of the **longest palindrome**  that can be built with those letters.

Letters are **case sensitive**, for example, `"Aa"` is not considered a palindrome.

 

Original
C++
 **Example 1:** 

```
Input: s = "abccccdd"
Output: 7
Explanation: One longest palindrome that can be built is "dccaccd", whose length is 7.

```

 **Example 2:** 

```
Input: s = "a"
Output: 1
Explanation: The longest palindrome that can be built is "a", whose length is 1.

```

 

 **Constraints:** 

- `1 <= s.length <= 2000`
- `s` consists of lowercase **and/or** uppercase English letters only.

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 38.39%)  
**Memory:** 9.2 MB (beats 70.26%)  
**Submitted:** 2026-12-16T18:03:59.401Z  

```cpp
class Solution {
public:
    int longestPalindrome(string s) {
        int n=s.size();
        vector<int>freq(256,0);
        for(int i=0;i<n;i++){
            freq[s[i]]++;
        }
        int length=0;
        bool odd=false;
        for(int i=0;i<256;i++){
           if(freq[i]%2==1){
               length+=freq[i]-1;
               odd=true;
           }
           else{
             length+=freq[i];
           }
        }
        if(odd){
            length++;
        }
        return length;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-palindrome/)