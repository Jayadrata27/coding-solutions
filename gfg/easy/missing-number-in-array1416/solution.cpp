class Solution {
  public:
    int missingNum(vector<int>& arr) {
        // code here
        long long int n=arr.size()+1;
        long long int sum=0;
        sum+=n*(n+1)/2;
        long long int totalSum=0;
        for(int i=0;i<arr.size();i++){
            totalSum+=arr[i];
        }
        return sum-totalSum;
    }
};