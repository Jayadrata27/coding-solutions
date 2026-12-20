class Solution {
  public:
    int smallestSubstring(string &s) {
        // code here
        int n=s.size();
        int start=0,end=0;
        int count[3]={0};
        int unique=0;
        int ans=n;
        bool found=false;
        while(end<n){
            count[s[end]-'0']++;
            if(count[s[end]-'0']==1){
                unique++;
            }
            while(unique==3){
                ans=min(ans,end-start+1);
                found=true;
                count[s[start]-'0']--;
                if(count[s[start]-'0']==0){
                    unique--;
                }
                start++;
            }
            end++;
        }
        
        if(found==false){
            return -1;
        }
        else{
            return ans;
        }
    }
};
