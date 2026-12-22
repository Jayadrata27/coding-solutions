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