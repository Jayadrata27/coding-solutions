# Rotate Image

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

You are given an `n x n` 2D `matrix` representing an image, rotate the image by  **90**  degrees (clockwise).

You have to rotate the image  **in-place**, which means you have to modify the input 2D matrix directly.  **DO NOT**  allocate another 2D matrix and do the rotation.

 

Original
C++
 **Example 1:** 

```
Input: matrix = [[1,2,3],[4,5,6],[7,8,9]]
Output: [[7,4,1],[8,5,2],[9,6,3]]

```

 **Example 2:** 

```
Input: matrix = [[5,1,9,11],[2,4,8,10],[13,3,6,7],[15,14,12,16]]
Output: [[15,13,2,5],[14,3,4,1],[12,6,8,9],[16,7,10,11]]

```

 

 **Constraints:** 

- n == matrix.length == matrix[i].length
- 1 <= n <= 20
- -1000 <= matrix[i][j] <= 1000

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 10.1 MB (beats 47.11%)  
**Submitted:** 2026-11-28T14:53:33.320Z  

```cpp
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int rowSize=matrix.size(),colSize=matrix[0].size();
        // tarnspose the matrix
        for(int i=0;i<rowSize-1;i++){
            for(int j=i+1;j<colSize;j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        int colStart=0,colEnd=matrix[0].size()-1;
        while(colStart<=colEnd){
            for(int i=0;i<rowSize;i++){
                swap(matrix[i][colStart],matrix[i][colEnd]);
            }
            colStart++,colEnd--;
        }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/rotate-image/)