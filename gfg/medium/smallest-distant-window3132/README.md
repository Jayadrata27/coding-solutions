# Smallest Window Length with All

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string  **s,**  your task is to find the length of the smallest window that contains all the characters of the given string at least once.

 **Example:** 

```
Input: s = "aabcbcdbca"
Output: 4
Explanation: Sub-String "dbca" has the smallest length that contains all the characters of string s.

```
```
Input: s = "aaab"
Output: 2
Explanation: Sub-String "ab" has the smallest length that contains all the characters of string s.
``` ```
Input: s = "geeksforgeeks"
Output: 7
Explanation: There are multiple substring with smallest length that contains all characters of string s, "eksforg" and "ksforge". 
```

## Solution

**Language:** C++  
**Runtime:** 0.03 s  
**Memory:** N/A  
**Submitted:** 2026-12-20T16:25:06.829Z  

```cpp
class Solution {
  public:
    int findSubString(string& s) {
        // code here
        int n=s.size();
        bool freq[256]={0};
        int totalCount=0;
        for(int i=0;i<n;i++){
            if(freq[s[i]]==0){
                freq[s[i]]=1;
                totalCount++;
            }
        }
        int start=0,end=0,ans=n;
        int count[256]={0};
        int unique=0;
        while(end<n){
            count[s[end]]++;
            if(count[s[end]]==1){
                unique++;
            }
            while(totalCount==unique){
                ans=min(ans,end-start+1);
                count[s[start]]--;
                if(count[s[start]]==0){
                    unique--;
                }
                start++;
            }
            end++;
        }
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/smallest-distant-window3132/1)