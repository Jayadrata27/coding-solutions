# Sort String

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given a string consisting of lowercase letters, arrange all its letters in ascending order. 

 **Examples:** 

```
Input: s = "edcab"
Output: "abcde"
Explanation: characters are in ascending order in "abcde".

```

```
Input: s = "xzy"
Output: "xyz"
Explanation: characters are in ascending order in "xyz".
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-13T20:52:51.075Z  

```cpp
class Solution {
  public:
    string sortString(string &s) {
        // code here
        int n=s.size();
        int count[26]={0};
        for(int i=0;i<n;i++){
            count[s[i]-'a']++;
        }
        string ans;
        for(int i=0;i<26;i++){
            char ch='a'+i;
            while(count[i]){
                // ans.push_back(ch);
                ans+=ch;
                count[i]--;
            }
        }
        return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/sort-a-string2943/1)