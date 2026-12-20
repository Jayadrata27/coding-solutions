class Solution {
  public:
    int findSubString(string& s) {
        // code here
        int n=s.size();
        bool freq[256]={0};
        int totalCount=0;
        for(int i=0;i<n;i++){
            if(freq[s[i]]==0){
                freq[s[i]]=1;
                totalCount++;
            }
        }
        int start=0,end=0,ans=n;
        int count[256]={0};
        int unique=0;
        while(end<n){
            count[s[end]]++;
            if(count[s[end]]==1){
                unique++;
            }
            while(totalCount==unique){
                ans=min(ans,end-start+1);
                count[s[start]]--;
                if(count[s[start]]==0){
                    unique--;
                }
                start++;
            }
            end++;
        }
        return ans;
    }
};