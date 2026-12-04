# First Unique Character in a String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string `s`, find the  **first**  non-repeating character in it and return its index. If it  **does not**  exist, return `-1`.

 

Original
C++
 **Example 1:** 

 **Input:**  s = "leetcode"

 **Output:**  0

 **Explanation:** 

The character `'l'` at index 0 is the first character that does not occur at any other index.

 **Example 2:** 

 **Input:**  s = "loveleetcode"

 **Output:**  2

 **Example 3:** 

 **Input:**  s = "aabb"

 **Output:**  -1

 

 **Constraints:** 

- 1 <= s.length <= 105
- s consists of only lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 4 ms (beats 75.49%)  
**Memory:** 14.6 MB (beats 71.68%)  
**Submitted:** 2026-12-04T05:28:24.187Z  

```cpp
class Solution {
public:
    int firstUniqChar(string s) {
        int n=s.size();
        int count[26]={0};
        for(int i=0;i<n;i++){
            count[s[i]-'a']++;
        }
        for(int i=0;i<n;i++){
            if(count[s[i]-'a']==1){
                return i;
            }
        }
        return -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/first-unique-character-in-a-string/)