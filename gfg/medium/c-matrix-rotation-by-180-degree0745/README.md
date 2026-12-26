# Rotate a Matrix by 180 Counterclockwise

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a 2D square matrix **mat[][]**, rotate it by **180** **degrees** without using extra space.

 **Note:**  You must rotate the matrix in place and modify the input matrix directly.

 **Examples:** 

```
Input: mat[][] = [[1, 2, 3], [4, 5, 6], [7, 8, 9]]
Output: [[9, 8, 7], [6, 5, 4], [3, 2, 1]]
Explanation:

The output matrix is the input matrix rotated by 180 degrees.
``` ```
Input: mat[][] = [[1, 2], [3, 4]]
Output: [[4, 3], [2, 1]]
Explanation : The output matrix is the input matrix rotated by 180 degrees.
```

## Solution

**Language:** C++  
**Runtime:** 0.24 s  
**Memory:** N/A  
**Submitted:** 2026-12-26T17:06:50.647Z  

```cpp
class Solution {
  public:
    void rotateMatrix(vector<vector<int>>& mat) {
        // code here
        int rowStart=0;
        int rowEnd=mat.size()-1;
        int colStart=0;
        int colEnd=mat[0].size()-1;
        while(rowStart<=rowEnd){
            for(int j=colStart;j<=colEnd;j++){
                swap(mat[rowStart][j],mat[rowEnd][j]);
            }
            rowStart++,rowEnd--;
        }
        rowStart=0,rowEnd=mat.size()-1;;
        while(colStart<=colEnd){
            for(int i=rowStart;i<=rowEnd;i++){
                swap(mat[i][colEnd],mat[i][colStart]);
            }
            colStart++,colEnd--;
        }
    
        
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/c-matrix-rotation-by-180-degree0745/1)