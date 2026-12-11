# Convert String to Lower Case

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given a string  **s**, convert all its characters to lowercase.

 **Examples:** 

```
Input: s = "ABCddE"
Output: "abcdde"
Explanation: A, B, C and E are converted to a, b, c and e thus all uppercase characters of the string converted to lowercase letter.
```

```
Input: s = "LMNOppQQ"
Output: "lmnoppqq"
Explanation: L, M, N, O, and Q are converted to l, m, n, o and q thus all uppercase characters of the string converted to lowercase letter.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-11T10:46:13.826Z  

```cpp
class Solution {
  public:
    string toLower(string& s) {
        // code here
        int n=s.size();
        for(int i=0;i<n;i++){
            while('A'<=s[i] && s[i]<='Z'){
                s[i]=s[i]+32;
            }
        }
        return s;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/convert-string-to-lowercase/1)