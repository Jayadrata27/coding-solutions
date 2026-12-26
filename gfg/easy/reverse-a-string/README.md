# Reverse String

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string **s**, reverse the string.

 **Examples:** 

```
Input: s = "Geeks"
Output: "skeeG"

``` ```
Input: s = "for"
Output: "rof"
``` ```
Input: s = "a"
Output: "a"
```

## Solution

**Language:** C++  
**Runtime:** 0.02 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T17:09:31.234Z  

```cpp
class Solution {
  public:
    string reverseString(string& s) {
        // code here
        int n=s.size();
        int start=0,end=n-1;
        while(start<end){
            swap(s[start],s[end]);
            start++,end--;
        }
        return s;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/reverse-a-string/1)