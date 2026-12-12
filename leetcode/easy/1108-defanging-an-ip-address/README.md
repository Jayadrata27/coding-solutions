# Defanging an IP Address

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a valid (IPv4) IP `address`, return a defanged version of that IP address.

A  *defanged IP address*  replaces every period `"."` with `"[.]"`.

 

Original
C++
 **Example 1:** 

```
Input: address = "1.1.1.1"
Output: "1[.]1[.]1[.]1"

```

 **Example 2:** 

```
Input: address = "255.100.50.0"
Output: "255[.]100[.]50[.]0"

```

 

 **Constraints:** 

- The given address is a valid IPv4 address.

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 26.38%)  
**Memory:** 7.6 MB (beats 54.96%)  
**Submitted:** 2026-12-12T19:44:38.507Z  

```cpp
class Solution {
public:
    string defangIPaddr(string address) {
        string ans;
        for(int i=0;i<address.size();i++){
            if(address[i]=='.'){
               ans+="[.]";
            }
            else{
                ans.push_back(address[i]);
            }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/defanging-an-ip-address/)