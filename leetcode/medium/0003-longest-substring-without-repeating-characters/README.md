# Longest Substring Without Repeating Characters

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s`, find the length of the **longest** **substring** without duplicate characters.

 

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

- `0 <= s.length <= 105`
- `s` consists of English letters, digits, symbols and spaces.

## Solution

**Language:** C++  
**Runtime:** 7 ms (beats 94.97%)  
**Memory:** 18 MB (beats 94.23%)  
**Submitted:** 2027-01-01T16:20:14.870Z  

```cpp
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        bool count[256]={0};
        int start=0,end=0;
        int ans=0;
        while(end<n){
            while(count[s[end]]){
                 count[s[start]]=0;
                 start++;
            }  
            count[s[end]]=1;
            end++;
            ans=max(ans,end-start);
        }
       return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/longest-substring-without-repeating-characters/)