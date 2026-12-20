# Smallest Window With 0, 1 and 2

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a string **s** consisting only of the characters ' **0'**, ' **1'** and ' **2'**, determine the length of the smallest substring that contains all three characters at least once.

If no such substring exists, return **-1**.

 **Examples :** 

```
Input: s = "10212"
Output: 3
Explanation: The substring "102" is the shortest substring that contains all three characters '0', '1', and '2', so the answer is 3.
``` ```
Input: s = "12121"
Output: -1
Explanation: The character '0' is not present in the string, so no substring can contain all three characters '0', '1', and '2'. Hence, the answer is -1.
```

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-20T18:13:18.208Z  

```cpp
class Solution {
  public:
    int smallestSubstring(string &s) {
        // code here
        int n=s.size();
        int start=0,end=0;
        int count[3]={0};
        int unique=0;
        int ans=n;
        bool found=false;
        while(end<n){
            count[s[end]-'0']++;
            if(count[s[end]-'0']==1){
                unique++;
            }
            while(unique==3){
                ans=min(ans,end-start+1);
                found=true;
                count[s[start]-'0']--;
                if(count[s[start]-'0']==0){
                    unique--;
                }
                start++;
            }
            end++;
        }
        
        if(found==false){
            return -1;
        }
        else{
            return ans;
        }
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/smallest-window-containing-0-1-and-2--170637/1)