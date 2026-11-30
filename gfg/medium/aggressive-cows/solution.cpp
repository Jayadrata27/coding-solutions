class Solution {
  public:
    int aggressiveCows(vector<int> &arr, int k) {
        // code here
        int n=arr.size();
        sort(arr.begin(),arr.end());
        int start=1,end=arr[n-1]-arr[0];
        int ans=INT_MAX;
        while(start<=end){
            int mid=start+(end-start)/2;
            
            int stallPosition=arr[0],count=1;
            for(int i=1;i<n;i++){
                if(arr[i]-stallPosition>=mid){
                    count++;
                    stallPosition=arr[i];
                }
            }
            if(count>=k){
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