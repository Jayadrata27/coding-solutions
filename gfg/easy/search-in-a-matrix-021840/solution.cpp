class Solution {
  public:
    bool searchMatrix(vector<vector<int>> &mat, int x) {
        // code here
        int rowSize=mat.size();
        int colSize=mat[0].size();
        for(int i=0;i<rowSize;i++){
            for(int j=0;j<colSize;j++){
                if(mat[i][j]==x){
                    return true;
                }
            }
        }
        return false;
    }
};