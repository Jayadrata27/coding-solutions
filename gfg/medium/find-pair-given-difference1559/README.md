# find-pair-given-difference1559

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-11-29T14:26:26.423Z  

```cpp
class Solution {
  public:
    bool findPair(vector<int> &arr, int x) {
        // code here
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int start=0,end=1;
        while(start<n && end<n){
            if(start==end){
                end++;
            }
            if(arr[end]-arr[start]==x){
                return true;
            }
            else if(arr[end]-arr[start]<x){
                end++;
            }
            else{
                start++;
            }
        }
        return false;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/find-pair-given-difference1559/1)