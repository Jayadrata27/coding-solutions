# Lowercase to Uppercase

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string s containing only lowercase English letters, convert all its characters to uppercase and return the resulting string.

 **Examples:** 

```
Input: s = "geeks"
Output: GEEKS
Explanation: All lowercase characters are converted to their corresponding uppercase characters.
``` ```
Input: s = "geeksforgeeks"
Output: GEEKSFORGEEKS
Explanation: Each lowercase character in the string is converted to uppercase.
```

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-24T18:22:56.994Z  

```cpp
class Solution {
  public:
    string toUpper(string& s) {
        // code here
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]>='a' && s[i]<='z'){
                s[i]=s[i]-32;
            }
        }
        return s;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/lower-case-to-upper-case3410/1)