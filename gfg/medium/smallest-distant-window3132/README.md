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
```

```
Input: s = "geeksforgeeks"
Output: 7
Explanation: There are multiple substring with smallest length that contains all characters of string s, "eksforg" and "ksforge". 
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T05:25:12.951Z  

```cpp
class Solution {
  public:
    int findSubString(string& s) {
        // code here
        // cal the unique char
        int n=s.size();
        int freq[256]={0};
        int totalUnique=0;
        for(int i=0;i<n;i++){
            if(freq[s[i]]==0){
                freq[s[i]]=1;
                totalUnique++;
            }
        }
        // main code
        int start=0,end=0;
        int currentUnique=0;
        int count[256]={0};
        int ans=s.size();
        while(end<n){
            count[s[end]]++;
            if(count[s[end]]==1){
                currentUnique++;
            }
            while(totalUnique==currentUnique){
                ans=min(ans,end-start+1);
                count[s[start]]--;
                if(count[s[start]]==0){
                    currentUnique--;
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