# addition-of-two-square-matrices4916

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T07:24:48.855Z  

```cpp
class Solution {
  public:
    void addMat(vector<vector<int>>& a, vector<vector<int>>& b) {
        // Code here
        int rowSize=a.size(),colSize=a[0].size();
        for(int i=0;i<rowSize;i++){
            for(int j=0;j<colSize;j++){
                a[i][j]=a[i][j]+b[i][j];
            }
        }
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/addition-of-two-square-matrices4916/1)