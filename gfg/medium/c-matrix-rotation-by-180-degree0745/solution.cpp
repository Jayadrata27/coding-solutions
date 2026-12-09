class Solution {
  public:
    void rotateMatrix(vector<vector<int>>& mat) {
        // code here
        int rowStart=0,rowEnd=mat.size()-1;
        int colStart=0,colEnd=mat[0].size()-1;
        while(colStart<=colEnd){
            for(int i=rowStart;i<=rowEnd;i++){
                swap(mat[i][colStart],mat[i][colEnd]);
            }
            colStart++,colEnd--;
        }
        colStart=0,colEnd=mat[0].size()-1;
        while(rowStart<=rowEnd){
            for(int j=colStart;j<=colEnd;j++){
                swap(mat[rowStart][j],mat[rowEnd][j]);
            }
            rowStart++,rowEnd--;
        }
      
    }
};