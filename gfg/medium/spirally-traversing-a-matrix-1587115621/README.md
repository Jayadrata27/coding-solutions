# Spirally Traversing Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a rectangular matrix  **mat[][]**  of size  **n x m**, and return a 1D array containing all its elements in  **spiral** order.

 **Examples:** 

```
Input: mat[][] = [[1, 2, 3, 4], [5, 6, 7, 8], [9, 10, 11, 12], [13, 14, 15, 16]]
Output: [1, 2, 3, 4, 8, 12, 16, 15, 14, 13, 9, 5, 6, 7, 11, 10]
Explanation: 

```

```
Input: mat[][] = [[1, 2, 3, 4, 5, 6], [7, 8, 9, 10, 11, 12], [13, 14, 15, 16, 17, 18]]
Output: [1, 2, 3, 4, 5, 6, 12, 18, 17, 16, 15, 14, 13, 7, 8, 9, 10, 11]
Explanation: Applying same technique as shown above.
```

```
Input: mat[][] = [[32, 44, 27, 23], [54, 28, 50, 62]]
Output: [32, 44, 27, 23, 62, 50, 28, 54]
Explanation: Applying same technique as shown above, output will be [32, 44, 27, 23, 62, 50, 28, 54].
```

 **Constraints:** 
1 ≤ n, m ≤1000
0 ≤ mat[i][j] ≤100

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-06T13:29:32.743Z  

```cpp
class Solution {
  public:
    vector<int> spirallyTraverse(vector<vector<int>> &mat) {
        // code here
        vector<int>ans;
        int rowStart=0,rowEnd=mat.size()-1;
        int colStart=0,colEnd=mat[0].size()-1;
        while(rowStart<=rowEnd && colStart<=colEnd){
            // print 1st row
            for(int j=colStart;j<=colEnd;j++){
                ans.push_back(mat[rowStart][j]);
            }
            rowStart++;
            // print last col
            for(int i=rowStart;i<=rowEnd;i++){
                ans.push_back(mat[i][colEnd]);
            }
            colEnd--;
            // print last row
            if(rowStart<=rowEnd){
                for(int j=colEnd;j>=colStart;j--){
                ans.push_back(mat[rowEnd][j]);
               }
               rowEnd--;
            }
            // print 1st col
            if(colStart<=colEnd){
                for(int i=rowEnd;i>=rowStart;i--){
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