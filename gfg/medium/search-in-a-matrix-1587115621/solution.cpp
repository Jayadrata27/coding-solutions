class Solution {
  public:
    bool searchMatrix(vector<vector<int>> &mat, int x) {
        // code here
        int rowSize=mat.size();
        int colSize=mat[0].size();
        int rowStart=0,colEnd=colSize-1;
        while(rowStart<rowSize && colEnd>=0){
            if(mat[rowStart][colEnd]==x){
                return true;
            }
            else if(mat[rowStart][colEnd]<x){
                rowStart++;
            }
            else{
                colEnd--;
            }
        }
        return false;
    }
};