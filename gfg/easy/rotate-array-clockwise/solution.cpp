class Solution {
  public:
    void rotateclockwise(vector<int>& arr, int k) {
        // code here
        int n=arr.size();
        vector<int>count(n);
        for(int i=0;i<n;i++){
            count[(i+k)%n]=arr[i];
        }
        for(int i=0;i<n;i++){
            arr[i]=count[i];
        }
    }
};
