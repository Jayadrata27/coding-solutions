class Solution {
  public:
    bool searchMatrix(vector<vector<int>> &mat, int x) {
        // code here
         int rowStart=0,rowEnd=mat.size();
         int colEnd=mat[0].size(),colStart=colEnd-1;
        while(rowStart<rowEnd && colStart>=0){
            if(mat[rowStart][colStart]==x){
                return true;
            }
            else if(mat[rowStart][colStart]<x){
                rowStart++;
            }
            else{
                colStart--;
            }
        }
        return false;
    }
};