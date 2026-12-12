class Solution {
  public:
    bool canSplit(vector<int>& arr) {
        // code here
        int n=arr.size();
        int totalSum=0;
        for(int i=0;i<n;i++){
             totalSum+=arr[i];
        }
        int target=totalSum/2;
        if(totalSum%2==1){
            return false;
        }
        int sum=0;
        for(int i=0;i<n-1;i++){
            sum+=arr[i];
            if(sum==target){
                return true;
            }
        }
        return false;
    }
};
