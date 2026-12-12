# Reverse a String

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given a string  **s**, reverse the string.

 **Examples:** 

```
Input: s = "Geeks"
Output: "skeeG"

```

```
Input: s = "for"
Output: "rof"
```

```
Input: s = "a"
Output: "a"
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T15:41:48.207Z  

```cpp
class Solution {
  public:
    string reverseString(string& s) {
        // code here
        int n=s.size();
        int left=0,right=n-1;
        while(left<right){
            swap(s[left],s[right]);
            left++,right--;
        }
        return s;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/reverse-a-string/1)