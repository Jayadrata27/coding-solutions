# Spirally Traversing Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a matrix **mat[][]**, return a 1D array containing all its elements in spiral order.

 **Examples:** 

```
Input: mat[][] = [[1, 2, 3, 4], [5, 6, 7, 8], [9, 10, 11, 12], [13, 14, 15, 16]]
Output: [1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7, 11, 10]
Explanation: 

``` ```
Input: mat[][] = [[1, 2, 3, 4, 5, 6], [7, 8, 9, 10, 11, 12], [13, 14, 15, 16, 17, 18]]
Output: [1, 2, 3, 4, 5, 6, 12, 18, 17, 16, 15, 14, 13, 7, 8, 9, 10, 11]
Explanation: Applying same technique as shown above.
``` ```
Input: mat[][] = [[1], [2], [3]]
Output: [1, 2, 3]
Explanation: The matrix has a single column, so the elements are read from top to bottom.
```

## Solution

**Language:** C++  
**Runtime:** 0.35 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T13:27:52.011Z  

```cpp
class Solution {
  public:
    vector<int> spirallyTraverse(vector<vector<int>> &mat) {
      // code here
      int rowStart = 0, rowEnd = mat.size() - 1;
      int colStart = 0, colEnd = mat[0].size() - 1;
      vector<int> ans;
      while (rowStart <= rowEnd && colStart <= colEnd) {
        for (int j = colStart; j <= colEnd; j++) {
          ans.push_back(mat[rowStart][j]);
        }
        rowStart++;
        for (int i = rowStart; i <= rowEnd; i++) {
          ans.push_back(mat[i][colEnd]);
        }
        colEnd--;
        if (rowStart <= rowEnd) {
          for (int j = colEnd; j >= colStart; j--) {
            ans.push_back(mat[rowEnd][j]);
          }
          rowEnd--;
        }

        if (colStart <= colEnd) {
          for (int i = rowEnd; i >= rowStart; i--) {
            ans.push_back(mat[i][colStart]);
          }
          colStart++;
        }
      }
      return ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/spirally-traversing-a-matrix-1587115621/1)