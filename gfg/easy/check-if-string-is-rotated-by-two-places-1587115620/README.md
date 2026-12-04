# String Rotated by 2 Places

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings  **s1** and  **s2**. Return true if the string  **s2**  can be obtained by rotating (**in any direction**) string  **s1**  by  **exactly 2**  places, otherwise, false.

 **Note:**  Both rotations should be performed in same direction chosen initially.

 **Examples:** 

```
Input: s1 = "amazon", s2 = "azonam"
Output: true
Explanation: "amazon" can be rotated anti-clockwise by two places, which will make it as "azonam".

```

```
Input: s1 = "geeksforgeeks", s2 = "geeksgeeksfor"
Output: false
Explanation: If we rotate "geeksforgeeks" by two place in any direction, we won't get "geeksgeeksfor".

```

```
Input: s1 = "ab", s2 = "ab"
Output: true
Explanation: If we rotate "ab" by two place in any direction, we always get "ab".
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-04T09:45:30.755Z  

```cpp
class Solution {
  public:
    bool isRotated(string& s1, string& s2) {
        // code here
        int n=s1.size();
        bool clockWise=true;
        for(int i=0;i<n;i++){
            if(s1[i]!=s2[(i+2)%n]){
                clockWise=false;
                break;
            }
        }
        if(clockWise){
            return true;
        }
        
        bool anticlockWise=true;
        for(int i=0;i<n;i++){
            if(s2[i]!=s1[(i+2)%n]){
                anticlockWise=false;
                break;
            }
        }
        return anticlockWise;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/check-if-string-is-rotated-by-two-places-1587115620/1)