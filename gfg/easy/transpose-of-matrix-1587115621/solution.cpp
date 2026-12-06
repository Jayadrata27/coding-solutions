class Solution {
  public:
    vector<vector<int>> transpose(vector<vector<int>> &mat) {
        // code here
        int rowSize=mat.size();
        int colSize=mat[0].size();
        for(int i=0;i<rowSize-1;i++){
            for(int j=i+1;j<colSize;j++){
                swap(mat[i][j],mat[j][i]);
            }
        }
        return mat;
    }
};