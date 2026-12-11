# Lowercase to Uppercase

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given a string s containing only lowercase English letters, convert all its characters to uppercase and return the resulting string.

 **Examples:** 

```
Input: s = "geeks"
Output: GEEKS
Explanation: All lowercase characters are converted to their corresponding uppercase characters.
```

```
Input: s = "geeksforgeeks"
Output: GEEKSFORGEEKS
Explanation: Each lowercase character in the string is converted to uppercase.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T11:21:49.877Z  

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