# Rotate by 90 degree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a square matrix **mat[][]**. The task is to rotate it by 90 degrees in an anti-clockwise direction without using any extra space.   **Examples:** 

```
Input: mat[][] = [[0, 1, 2], [3, 4, 5], [6, 7, 8]] 
Output: [[2, 5, 8], [1, 4, 7], [0, 3, 6]]
``` ```
Input: mat[][] = [[1, 2], [3, 4]]
Output: [[2, 4], [1, 3]]

```

## Solution

**Language:** C++  
**Runtime:** 0.07 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T14:06:05.051Z  

```cpp
class Solution {
  public:
    void rotateMatrix(vector<vector<int>>& mat) {
        // code here
        int rowSize=mat.size()-1,colSize=mat[0].size()-1;
        for(int i=0;i<=rowSize-1;i++){
            for(int j=i+1;j<=colSize;j++){
                swap(mat[i][j],mat[j][i]);
            }
        }
        int rowStart=0,rowEnd=rowSize;
        int colStart=0,colEnd=colSize;
        while(rowStart<=rowEnd){
            for(int j=0;j<=colEnd;j++){
                swap(mat[rowStart][j],mat[rowEnd][j]);
            }
            rowStart++,rowEnd--;
        }
        
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/rotate-by-90-degree-1587115621/1)