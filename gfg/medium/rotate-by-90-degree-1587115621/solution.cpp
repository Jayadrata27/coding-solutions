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
