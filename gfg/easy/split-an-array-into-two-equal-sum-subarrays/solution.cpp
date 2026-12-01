class Solution {
  public:
    bool canSplit(vector<int>& arr) {
        // code here
        int n=arr.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=arr[i];
        }
        if(sum%2){
            return false;
        }
        int target=sum/2;
        int prefixSum=0;
        for(int i=0;i<n;i++){
            prefixSum+=arr[i];
            if(prefixSum==target){
                return true;
            }
        }
        return false;
    }
};
