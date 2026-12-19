#define ll long long
class Solution {
  public:
    bool isProduct(vector<int>& arr, long long target) {
        // code here
        int n=arr.size();
        sort(arr.begin(),arr.end());
        // fig out the -ve & +ve
        int mid=-1;
        for(int i=0;i<n;i++){
            if(arr[i]<0){
                mid=i;
            }
        }
        // if all the element are -ve
        int start=0,end=mid;
        while(start<end){
            long long int prod=(ll)arr[start]*arr[end];
            if(prod==target){
                return true;
            }
            else if(prod<target){
                end--;
            }
            else{
                start++;
            }
        }
        start=mid+1,end=n-1;
        while(start<end){
            long long int prod=(ll)arr[start]*arr[end];
            if(prod==target){
                return true;
            }
            else if(prod<target){
                start++;
            }
            else{
                end--;
            }
        }
        return false;
        
    }
};