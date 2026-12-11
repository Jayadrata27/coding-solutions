# Longest Substring Without Repeating Characters

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, find the length of the  **longest**   **substring**  without duplicate characters.

 

Original
C++
 **Example 1:** 

```
Input: s = "abcabcbb"
Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.

```

 **Example 2:** 

```
Input: s = "bbbbb"
Output: 1
Explanation: The answer is "b", with the length of 1.

```

 **Example 3:** 

```
Input: s = "pwwkew"
Output: 3
Explanation: The answer is "wke", with the length of 3.
Notice that the answer must be a substring, "pwke" is a subsequence and not a substring.

```

 

 **Constraints:** 

- 0 <= s.length <= 105
- s consists of English letters, digits, symbols and spaces.

## Solution

**Language:** C++  
**Runtime:** 10 ms (beats 82.41%)  
**Memory:** 18.6 MB (beats 86.87%)  
**Submitted:** 2026-12-11T07:09:23.132Z  

```cpp
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int freq[256]={0};
        int start=0,end=0;
        int ans=0;
        while(end<n){
            while(freq[s[end]]){
                freq[s[start]]=0;
                start++;
            }
            freq[s[end]]=1;
            end++;

            ans=max(ans,end-start);
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-substring-without-repeating-characters/)