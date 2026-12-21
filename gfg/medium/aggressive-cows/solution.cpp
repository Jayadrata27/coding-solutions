class Solution {
  public:
  bool isassignPssible(int minDist,vector<int> &arr, int k){
      int count=1,position=arr[0];
      for(int i=1;i<arr.size();i++){
          int dist=arr[i]-position;
          if(dist>=minDist){
              count++;
              position=arr[i];
          }
      }
       return count>=k;
  }
 
    int aggressiveCows(vector<int> &arr, int k) {
        // code here
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int start=1,end=arr[n-1]-arr[0],ans;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(isassignPssible(mid,arr,k)){
                ans=mid;
                start=mid+1;
            }
            else{
                end=mid-1;
            }
        }
        return ans;
    }
};