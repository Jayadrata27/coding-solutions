class Solution {
  public:
    vector<int> factorial(int n) {
        // code here
        vector<int>ans(1,1);
        int sum=0;
        while(n>0){
          int carry=0;
          for(int i=0;i<ans.size();i++){
              sum=n*ans[i]+carry;
              ans[i]=sum%10;
              carry=sum/10;
          }
          while(carry){
              ans.push_back(carry%10);
              carry/=10;
          }
          n--;
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};